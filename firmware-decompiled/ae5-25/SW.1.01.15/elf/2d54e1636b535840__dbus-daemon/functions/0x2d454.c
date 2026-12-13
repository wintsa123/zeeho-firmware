// 功能：功能未能确认；函数体调用了 FUN_0001f8e8、FUN_0002d43c。
// 名称：FUN_0002d454
// 地址：0x2d454
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d454(undefined4 param_1,int param_2)

{
  code *pcVar1;

  FUN_0001f8e8(*(undefined4 *)(param_2 + 8));
  FUN_0002d43c(param_2);
  pcVar1 = *(code **)(*(int *)(param_2 + 4) + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FUN_0002d444(param_2);
  FUN_0001f900(*(undefined4 *)(param_2 + 8));
  return;
}
