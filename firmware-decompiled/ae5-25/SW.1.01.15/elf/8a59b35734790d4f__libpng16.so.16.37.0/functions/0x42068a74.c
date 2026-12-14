// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、FUN_42068928、png_write_chunk_data、png_write_chunk_end，使用字符串 "length exceeds PNG maximum"，根据条件分支处理。
// 名称：FUN_42068a74
// 地址：0x42068a74
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068a74(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_1 == 0) {
    return;
  }
  if (param_4 < 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"length exceeds PNG maximum");
  }
  FUN_42068928(param_1,param_2,param_4);
  png_write_chunk_data(param_1,param_3,param_4);
  png_write_chunk_end(param_1);
  return;
}
