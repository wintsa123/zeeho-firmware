// 功能：实现 png_set_compression_buffer_size：检查条件或比较数据并返回判断结果；调用 png_error、FUN_00025846、png_warning，使用字符串 "invalid compression buffer size"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_compression_buffer_size
// 地址：0x22f30
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_compression_buffer_size(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if (param_1 != 0) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"invalid compression buffer size");
    }
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x10) {
      if (*(int *)(param_1 + 0x1c8) == 0) {
        if (5 < param_2) {
          if (*(uint *)(param_1 + 0x208) == param_2) {
            return;
          }
          FUN_00025846(param_1,param_1 + 0x204);
          *(uint *)(param_1 + 0x208) = param_2;
          return;
        }
        pcVar1 = "Compression buffer size cannot be reduced below 6";
      }
      else {
        pcVar1 = "Compression buffer size cannot be changed because it is in use";
      }
      png_warning(param_1,pcVar1,param_3,param_4);
      return;
    }
    *(uint *)(param_1 + 0x408) = param_2;
  }
  return;
}
