// 功能：设置 translate。
// 名称：set_translate
// 地址：0xc055e974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * set_translate(int param_1,int param_2)

{
  *(int *)((uint)*(ushort *)(param_2 + 0xa8) * 4 + -0x3f7b7ae8) = param_1;
  return &DAT_c081dc68 + param_1 * 0x200;
}
