// 功能：功能未能确认；可见对 usleep 的调用。
// 名称：FUN_00024850
// 地址：0x24850
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024850(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    FUN_00024784(*(undefined4 *)(param_1 + uVar1 * 8),param_1 + uVar1 * 8 + 4,1,param_3,param_4);
    usleep(12000);
  }
  return;
}
