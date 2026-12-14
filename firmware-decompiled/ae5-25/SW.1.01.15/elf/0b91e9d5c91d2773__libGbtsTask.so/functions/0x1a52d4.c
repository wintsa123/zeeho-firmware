// 功能：实现 CsrBtCmDmAclReturnNextMarkedForMss：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、__stack_chk_fail，操作全局量 LAB_001a5310，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmAclReturnNextMarkedForMss
// 地址：0x1a52d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclReturnNextMarkedForMss(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = param_1 + 0x1dc;
  uVar5 = 0;
  while ((iVar2 = CsrBtBdAddrEqZero(iVar4), iVar2 != 0 || (*(char *)(iVar4 + 0x3d) == '\0'))) {
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 0x7c;
    if (uVar5 == 8) {
      uVar3 = 0xff;
      *param_2 = 0;
LAB_001a5310:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  uVar3 = uVar5 & 0xff;
  *param_2 = param_1 + uVar5 * 0x7c + 0x1ac;
  goto LAB_001a5310;
}
