// 功能：将调用转交给 FUN_0027f018。
// 名称：FUN_002801c4
// 地址：0x2801c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002801c4(int param_1,int param_2,undefined4 param_3)

{
  FUN_0027f018(*(undefined4 *)(param_1 + 0x254),param_3,*(undefined4 *)(param_1 + 0x768),
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x14),param_2 + 0x20,
               param_1 + 0x1660,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8),
               *(undefined4 *)(param_1 + 0x2cc),*(undefined4 *)(param_1 + 0x164c));
  return;
}
