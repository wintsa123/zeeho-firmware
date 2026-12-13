// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02db93b8
// 地址：0x2db93b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db93b8(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffe8;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x590);
  return 0;
}
