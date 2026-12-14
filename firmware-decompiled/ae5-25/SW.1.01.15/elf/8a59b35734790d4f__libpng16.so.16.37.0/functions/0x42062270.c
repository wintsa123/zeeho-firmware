// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、FUN_42056d84，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42062270
// 地址：0x42062270
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42062270(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_11;

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if (param_3 == 1) {
    FUN_42061734(param_1,&local_11);
    iVar1 = FUN_420617cc(param_1,0);
    if ((iVar1 == 0) && (uVar2 = (uint)*(ushort *)(param_1 + 0x45a), -1 < (int)(uVar2 << 0x10))) {
      if (-1 < (int)(uVar2 << 0x1d)) {
        FUN_42056d84(param_1,param_1 + 0x410,local_11);
        FUN_420556d8(param_1,param_2);
        return;
      }
      *(ushort *)(param_1 + 0x45a) = ~((ushort)~(ushort)((uVar2 << 0x11) >> 0x10) >> 1);
      FUN_420556d8(param_1,param_2);
      png_chunk_benign_error(param_1,"too many profiles");
    }
  }
  else {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
  }
  return;
}
