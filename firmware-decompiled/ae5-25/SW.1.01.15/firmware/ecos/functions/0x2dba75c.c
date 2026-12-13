// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02dba75c
// 地址：0x2dba75c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dba75c(int param_1,undefined4 param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x28);
  (*pcVar1)(*(undefined4 *)(param_1 + 0x5c0),param_2,pcVar1);
  return;
}
