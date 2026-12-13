// 功能：功能未能确认；可见函数指针操作。
// 名称：rtc_dev_poll
// 地址：0xc05ea7f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_dev_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if ((param_2 == (undefined4 *)0x0) || ((code *)*param_2 == (code *)0x0 || iVar2 == -0x1a8)) {
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x1a4) != 0) {
      uVar1 = 0x41;
    }
    return uVar1;
  }
  (*(code *)*param_2)();
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x1a4) != 0) {
    uVar1 = 0x41;
  }
  return uVar1;
}
