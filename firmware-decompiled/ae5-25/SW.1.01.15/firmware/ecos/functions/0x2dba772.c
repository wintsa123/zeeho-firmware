// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02dba772
// 地址：0x2dba772
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dba772(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x2c);
  (*pcVar1)(*(undefined4 *)(param_1 + 0x5c0),pcVar1);
  return;
}
