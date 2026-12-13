// 功能：功能未能确认；可见对 startConnecting 的调用。
// 名称：avAppConnectReqHandler
// 地址：0x11ad6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avAppConnectReqHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(param_2 + 8);
  puVar3 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
  *puVar3 = *(undefined4 *)(param_2 + 4);
  puVar3[1] = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  startConnecting(param_1);
  return;
}
