// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02de90e0
// 地址：0x2de90e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de90e0(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0xa6c);
  }
  return *(undefined4 *)(param_1 + 0xa68);
}
