// 功能：实现 ERR_clear_last_mark：清理、释放相关资源或注销对象；调用 ERR_get_state，操作全局量 LAB_00100e6e，根据条件分支处理，包含循环遍历。
// 名称：ERR_clear_last_mark
// 地址：0x100e2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 ERR_clear_last_mark(void)

{
  ERR_STATE *pEVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  CRYPTO_THREADID *pCVar5;

  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    iVar2 = pEVar1->err_line[0xe];
    iVar4 = pEVar1->err_line[0xf];
    if (iVar2 != iVar4) {
      if (iVar4 == 0xf) {
        pCVar5 = (CRYPTO_THREADID *)(pEVar1->err_flags + iVar2 + -2);
        while( true ) {
          uVar3 = (uint)pCVar5->ptr;
          if ((uVar3 & 1) != 0) break;
          if (iVar2 < 1) {
            return 0;
          }
          iVar2 = iVar2 + -1;
          pCVar5 = (CRYPTO_THREADID *)((int)(pCVar5 + 0xffffffff) + 4);
          if (iVar2 == 0xf) {
            return 0;
          }
        }
LAB_00100e6e:
        pEVar1->err_flags[iVar2 + -2] = uVar3 & 0xfffffffe;
        return 1;
      }
      do {
        uVar3 = pEVar1->err_flags[iVar2 + -2];
        if ((int)(uVar3 << 0x1f) < 0) goto LAB_00100e6e;
        if (iVar2 < 1) {
          uVar3 = pEVar1->err_flags[0xd];
          iVar2 = 0xe;
          if ((uVar3 & 1) != 0) {
            iVar2 = 0xf;
            goto LAB_00100e6e;
          }
          if (iVar4 == 0xe) {
            return 0;
          }
          uVar3 = pEVar1->err_flags[0xc];
          if ((int)(uVar3 << 0x1f) < 0) goto LAB_00100e6e;
        }
        iVar2 = iVar2 + -1;
      } while (iVar4 != iVar2);
    }
  }
  return 0;
}
