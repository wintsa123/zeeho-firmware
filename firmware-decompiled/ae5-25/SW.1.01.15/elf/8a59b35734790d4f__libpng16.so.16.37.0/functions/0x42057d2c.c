// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、png_warning，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42057d2c
// 地址：0x42057d2c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057d2c(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x1c0) << 10) {
                    /* WARNING: Subroutine does not return */
    png_error();
  }
  png_warning();
  return;
}
