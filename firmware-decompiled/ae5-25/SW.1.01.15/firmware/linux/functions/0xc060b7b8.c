// 功能：功能未能确认；可见函数指针操作。
// 名称：hid_debug_events_poll
// 地址：0xc060b7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_debug_events_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && piVar2[6] != -0xf20)) {
    (*(code *)*param_2)();
  }
  if (*piVar2 == piVar2[1]) {
    if (*(short *)(piVar2[6] + 0xf08) == 0) {
      uVar1 = 0x18;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x41;
  }
  return uVar1;
}
