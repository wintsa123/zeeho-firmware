// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_int_32、FUN_42068a74。
// 名称：FUN_42069250
// 地址：0x42069250
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069250(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  png_save_int_32(auStack_30,param_2[6]);
  png_save_int_32(auStack_2c,param_2[7]);
  png_save_int_32(auStack_28,*param_2);
  png_save_int_32(auStack_24,param_2[1]);
  png_save_int_32(auStack_20,param_2[2]);
  png_save_int_32(auStack_1c,param_2[3]);
  png_save_int_32(auStack_18,param_2[4]);
  png_save_int_32(auStack_14,param_2[5]);
  FUN_42068a74(param_1,0x6348524d,auStack_30,0x20);
  return;
}
