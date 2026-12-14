// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_32、FUN_0002580a。
// 名称：FUN_00025c4c
// 地址：0x25c4c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025c4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uVar1 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  png_save_uint_32(&uStack_14);
  FUN_0002580a(param_1,0x67414d41,&uStack_14,4,uVar1);
  return;
}
