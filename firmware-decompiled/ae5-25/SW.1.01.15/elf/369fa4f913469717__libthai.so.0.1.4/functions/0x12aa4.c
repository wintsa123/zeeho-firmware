// 功能：返回表达式 *(undefined4 *)(&DAT_0001452c + param_1 * 4) 的值。
// 名称：FUN_00012aa4
// 地址：0x12aa4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00012aa4(int param_1)

{
  return *(undefined4 *)(&DAT_0001452c + param_1 * 4);
}
