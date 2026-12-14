// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error，使用字符串 "out of place"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42061ed4
// 地址：0x42061ed4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061ed4(int param_1,undefined4 param_2,int param_3)

{
  if ((*(uint *)(param_1 + 0x1bc) & 5) != 5) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"out of place");
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x18;
  FUN_420617cc(param_1,param_3);
  if (param_3 == 0) {
    return;
  }
  png_chunk_benign_error(param_1,"invalid");
  return;
}
