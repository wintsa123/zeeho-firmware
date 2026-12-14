// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、png_save_uint_32、FUN_0002580a，使用字符串 "Unrecognized unit type for pHYs chunk"，根据条件分支处理。
// 名称：FUN_0002651c
// 地址：0x2651c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0002651c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 local_1c;

  if (1 < param_4) {
    png_warning(param_1,"Unrecognized unit type for pHYs chunk");
  }
  png_save_uint_32(auStack_24,param_2);
  png_save_uint_32(auStack_20,param_3);
  local_1c = (undefined1)param_4;
  FUN_0002580a(param_1,0x70485973,auStack_24,9);
  return;
}
