// 功能：功能未能确认；可见对 ATOMIC_READ 的调用。
// 名称：_rtw_read_port
// 地址：0x22316
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_read_port(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    (**(code **)(param_1 + 0x1068))(param_1 + 0x1028,param_2,param_3,param_4);
  }
  return;
}
