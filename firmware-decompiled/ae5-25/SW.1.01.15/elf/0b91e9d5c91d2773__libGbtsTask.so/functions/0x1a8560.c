// 功能：功能未能确认；函数体调用了 FUN_001a7ab4。
// 名称：CsrBtCmPropagateEncryptCfmStatusEvents
// 地址：0x1a8560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateEncryptCfmStatusEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_3 + 0xc) == '\0') {
    uVar3 = 0;
    uVar2 = 0x1f;
  }
  else {
    uVar3 = 0xc;
    uVar2 = 0;
  }
  FUN_001a7ab4(param_2,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),0,0,
               *(undefined2 *)(param_3 + 0xe),uVar2,uVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
