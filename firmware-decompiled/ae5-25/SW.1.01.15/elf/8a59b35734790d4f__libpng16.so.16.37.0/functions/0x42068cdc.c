// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、png_error、FUN_42068928、png_write_chunk_data、png_write_chunk_end，使用字符串 "Invalid number of colors in palette"，并访问全局量 LAB_42068d24，根据条件分支处理。
// 名称：FUN_42068cdc
// 地址：0x42068cdc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068cdc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;

  if (*(byte *)(param_1 + 0x297) != 3) {
    if (((*(uint *)(param_1 + 0x39c) & 1) == 0 && param_3 == 0) || (0x100 < param_3)) {
      png_warning(param_1,"Invalid number of colors in palette");
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0x297) << 0x1e) < 0) goto LAB_42068d24;
      png_warning(param_1,"Ignoring request to write a PLTE chunk in grayscale PNG");
    }
    return;
  }
  if (((*(uint *)(param_1 + 0x39c) & 1) == 0 && param_3 == 0) ||
     ((uint)(1 << *(sbyte *)(param_1 + 0x298)) < param_3)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid number of colors in palette");
  }
LAB_42068d24:
  *(short *)(param_1 + 0x288) = (short)param_3;
  FUN_42068928(param_1,0x504c5445,param_3 * 3);
  if (param_3 != 0) {
    param_2 = param_2 + 3;
    iVar1 = param_3 * 3 + param_2;
    do {
      local_1c = *(undefined1 *)(param_2 + -3);
      local_1b = *(undefined1 *)(param_2 + -2);
      local_1a = *(undefined1 *)(param_2 + -1);
      param_2 = param_2 + 3;
      png_write_chunk_data(param_1,&local_1c);
    } while (param_2 != iVar1);
  }
  png_write_chunk_end(param_1);
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
  return;
}
