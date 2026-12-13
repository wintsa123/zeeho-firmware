// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x588 处的操作。
// 名称：FUN_ram_02db2040
// 地址：0x2db2040
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8
FUN_ram_02db2040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (param_5 == 0) {
    *(undefined4 *)(param_1 + 0x588) = param_3;
    *(undefined4 *)(param_1 + 0x58c) = param_4;
  }
  return *(undefined8 *)(param_1 + 0x588);
}
