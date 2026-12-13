// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000301f8
// 地址：0x301f8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000301f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  pcVar1 = *(code **)(param_1 + 8);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(1,param_1,param_3,pcVar1,param_4);
  return;
}
