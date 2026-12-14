// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4205d20c、png_get_uint_31、FUN_42054d18、FUN_42054d2c、FUN_42063b58，读写参数对象字段，返回处理结果。
// 名称：FUN_42063c38
// 地址：0x42063c38
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42063c38(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [4];
  uint local_14 [2];

  *(undefined4 *)(param_1 + 0x3f8) = 0x21;
  FUN_4205d20c(param_1,auStack_18,8);
  uVar1 = png_get_uint_31(param_1,auStack_18);
  *(uint *)(param_1 + 0x264) =
       local_14[0] << 0x18 | (local_14[0] >> 8 & 0xff) << 0x10 | (local_14[0] >> 0x10 & 0xff) << 8 |
       local_14[0] >> 0x18;
  FUN_42054d18(param_1);
  FUN_42054d2c(param_1,local_14);
  FUN_42063b58(param_1,*(undefined4 *)(param_1 + 0x264));
  FUN_42063b8c(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x3f8) = 0x41;
  return uVar1;
}
