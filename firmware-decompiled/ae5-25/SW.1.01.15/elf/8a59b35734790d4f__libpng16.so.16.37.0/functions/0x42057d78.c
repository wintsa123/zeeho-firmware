// 功能：实现 png_chunk_benign_error：输出日志或调试信息；调用 png_chunk_error、png_chunk_warning，根据条件分支处理，读写参数对象字段。
// 名称：png_chunk_benign_error
// 地址：0x42057d78
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_chunk_benign_error(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x1c0) << 0xb) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error();
  }
  png_chunk_warning();
  return;
}
