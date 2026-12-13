// 功能：功能未能确认；可见对 CsrBtCmPropgateEvent 的调用。
// 名称：FUN_001b75b0
// 地址：0x1b75b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b75b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  uVar4 = 0xc;
  cVar1 = *(char *)(param_4 + 4);
  if (cVar1 != '\0') {
    uVar4 = 0;
  }
  bVar2 = cVar1 == '\0';
  FUN_001b754c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),bVar2,
               *(char *)(param_3 + 0xc) == '\x01',cVar1,uVar4);
  if ((bool)*(char *)(param_1 + 0x7cc) != bVar2) {
    *(bool *)(param_1 + 0x7cc) = bVar2;
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeScanEvent,0x1000,0,param_1 + 0x7cc,0);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
