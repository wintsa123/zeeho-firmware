// 功能：功能未能确认；可见对 png_error、png_warning 的调用。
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
