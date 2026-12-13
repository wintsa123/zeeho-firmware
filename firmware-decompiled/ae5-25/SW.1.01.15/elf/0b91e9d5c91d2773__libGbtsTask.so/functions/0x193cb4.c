// 功能：功能未能确认；可见对 CsrBtSdUtilGetDeviceStatus、CsrMemDup 的调用。
// 名称：CsrBtSdUtilDICopy2DIType
// 地址：0x193cb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDICopy2DIType(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = uVar4;
  param_2[2] = *(undefined4 *)(param_1 + 0x10);
  uVar4 = CsrBtSdUtilGetDeviceStatus(param_1);
  sVar1 = *(short *)(param_1 + 0xd4);
  param_2[5] = uVar4;
  *(short *)(param_2 + 3) = sVar1;
  uVar4 = 0;
  if (sVar1 != 0) {
    uVar4 = CsrMemDup(*(undefined4 *)(param_1 + 0xd8));
  }
  iVar3 = __stack_chk_guard;
  param_2[4] = uVar4;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
