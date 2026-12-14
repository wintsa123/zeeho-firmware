// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f890、png_set_oFFs、png_chunk_benign_error，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002097c
// 地址：0x2097c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0002097c(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  undefined1 local_14;

  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_0001f9ce();
    pcVar2 = "out of place";
  }
  else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x17)) {
    if (param_3 == 9) {
      FUN_0001f890(param_1,&local_1c,9);
      iVar1 = FUN_0001f9ce(param_1,0);
      if (iVar1 == 0) {
        png_set_oFFs(param_1,param_2,
                     (uint)local_1b * 0x10000 + (uint)local_1c * 0x1000000 + (uint)local_19 +
                     (uint)local_1a * 0x100,
                     (uint)local_17 * 0x10000 + (uint)local_18 * 0x1000000 + (uint)local_15 +
                     (uint)local_16 * 0x100,local_14);
        return;
      }
      return;
    }
    FUN_0001f9ce(param_1);
    pcVar2 = "invalid";
  }
  else {
    FUN_0001f9ce();
    pcVar2 = "duplicate";
  }
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
