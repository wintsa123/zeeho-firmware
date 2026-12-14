// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_32、FUN_42068a74。
// 名称：FUN_42068f74
// 地址：0x42068f74
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068f74(undefined4 param_1)

{
  undefined1 auStack_14 [8];

  png_save_uint_32(auStack_14);
  FUN_42068a74(param_1,0x67414d41,auStack_14,4);
  return;
}
