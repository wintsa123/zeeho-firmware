// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_pHYs，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42062f40
// 地址：0x42062f40
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42062f40(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  undefined1 local_1c;

  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x18 < 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
    return;
  }
  if (param_3 == 9) {
    FUN_42061734(param_1,&local_24);
    iVar1 = FUN_420617cc(param_1,0);
    if (iVar1 == 0) {
      png_set_pHYs(param_1,param_2,
                   (uint)local_23 * 0x10000 + (uint)local_24 * 0x1000000 + (uint)local_21 +
                   (uint)local_22 * 0x100,
                   (uint)local_1f * 0x10000 + (uint)local_20 * 0x1000000 + (uint)local_1d +
                   (uint)local_1e * 0x100,local_1c);
      return;
    }
  }
  else {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
  }
  return;
}
