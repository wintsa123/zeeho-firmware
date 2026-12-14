// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017224、png_image_free，读写参数对象字段，返回处理结果。
// 名称：FUN_00017168
// 地址：0x17168
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017168(int param_1,undefined4 param_2)

{
  FUN_00017224(param_1 + 0x20,0x40,0,param_2);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
  png_image_free(param_1);
  return 0;
}
