// 功能：实现 ERR_pop_to_mark：处理相关业务逻辑；调用 ERR_get_state、CRYPTO_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ERR_pop_to_mark
// 地址：0x1b9148
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_pop_to_mark(void)

{
  ERR_STATE *pEVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    iVar5 = pEVar1->bottom;
    iVar2 = pEVar1->top;
    while( true ) {
      iVar3 = iVar2 * 4;
      if (iVar5 == iVar2) break;
      uVar4 = pEVar1->err_flags[iVar2] & 1;
      if (uVar4 != 0) {
        pEVar1->err_flags[iVar2] = pEVar1->err_flags[iVar2] & 0xfffffffe;
        return uVar4;
      }
      pEVar1->err_flags[iVar2] = 0;
      pEVar1->err_buffer[iVar2] = 0;
      if ((pEVar1->err_data[iVar2] != (char *)0x0) && (pEVar1->err_data_flags[iVar2] << 0x1f < 0)) {
        CRYPTO_free(pEVar1->err_data[iVar2]);
        iVar2 = pEVar1->top;
        iVar5 = pEVar1->bottom;
        iVar3 = iVar2 << 2;
        pEVar1->err_data[iVar2] = (char *)0x0;
      }
      *(undefined4 *)((int)pEVar1->err_data_flags + iVar3) = 0;
      *(undefined4 *)((int)pEVar1->err_file + iVar3) = 0;
      *(undefined4 *)((int)pEVar1->err_line + iVar3) = 0xffffffff;
      bVar6 = iVar2 == 0;
      iVar3 = iVar2;
      if (bVar6) {
        iVar3 = 0xf;
      }
      pEVar1->top = iVar2 + -1;
      iVar2 = iVar2 + -1;
      if (bVar6) {
        pEVar1->top = iVar3;
        iVar2 = iVar3;
      }
    }
  }
  return 0;
}
