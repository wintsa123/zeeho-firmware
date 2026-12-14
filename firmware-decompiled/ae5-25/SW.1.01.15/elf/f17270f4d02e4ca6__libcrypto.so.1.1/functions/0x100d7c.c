// 功能：实现 ERR_pop_to_mark：处理相关业务逻辑；调用 ERR_get_state、CRYPTO_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ERR_pop_to_mark
// 地址：0x100d7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_pop_to_mark(void)

{
  ERR_STATE *pEVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  pEVar1 = ERR_get_state();
  if ((pEVar1 != (ERR_STATE *)0x0) &&
     (iVar2 = pEVar1->err_line[0xe], iVar2 != pEVar1->err_line[0xf])) {
    do {
      uVar3 = pEVar1->err_flags[iVar2 + -2];
      iVar4 = iVar2 << 2;
      while( true ) {
        if ((uVar3 & 1) != 0) {
          pEVar1->err_flags[iVar2 + -2] = uVar3 & 0xfffffffe;
          return uVar3 & 1;
        }
        if (*(int *)((int)pEVar1->err_data + iVar4 + 0x38) << 0x1f < 0) {
          CRYPTO_free(*(void **)((int)pEVar1->err_buffer + iVar4 + 0x38));
          iVar4 = pEVar1->err_line[0xe];
          pEVar1->err_buffer[iVar4 + 0xe] = 0;
        }
        else {
          iVar4 = pEVar1->err_line[0xe];
        }
        iVar2 = iVar4 + -1;
        pEVar1->err_data[iVar4 + 0xe] = (char *)0x0;
        pEVar1->err_flags[iVar4 + -2] = 0;
        pEVar1->err_flags[iVar4 + 0xe] = 0;
        pEVar1->err_data_flags[iVar4 + 0xe] = 0;
        pEVar1->err_file[iVar4 + 0xe] = (char *)0xffffffff;
        if (0 < iVar4) break;
        iVar2 = 0xf;
        pEVar1->err_line[0xe] = 0xf;
        if (pEVar1->err_line[0xf] == 0xf) {
          return 0;
        }
        uVar3 = pEVar1->err_flags[0xd];
        iVar4 = 0x3c;
      }
      pEVar1->err_line[0xe] = iVar2;
    } while (iVar2 != pEVar1->err_line[0xf]);
  }
  return 0;
}
