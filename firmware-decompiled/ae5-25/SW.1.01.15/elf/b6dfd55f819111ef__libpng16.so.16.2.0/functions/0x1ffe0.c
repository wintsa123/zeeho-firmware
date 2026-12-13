// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// 名称：FUN_0001ffe0
// 地址：0x1ffe0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001ffe0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uStack_14;

  iVar2 = *(uint *)(param_1 + 0x1bc) << 0x1f;
  uStack_14 = param_2;
  if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) == 0) {
    if (param_3 == 1) {
      FUN_0001f890(param_1,(int)&uStack_14 + 3,1,iVar2,param_1);
      iVar2 = FUN_0001f9ce(param_1,0);
      if (iVar2 != 0) {
        return;
      }
      if (*(short *)(param_1 + 0x46e) < 0) {
        return;
      }
      if (-1 < (int)((uint)*(ushort *)(param_1 + 0x46e) << 0x1d)) {
        FUN_00016818(param_1,param_1 + 0x424,uStack_14._3_1_);
        FUN_000154c6(param_1,param_2);
        return;
      }
      *(ushort *)(param_1 + 0x46e) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x46e) << 0x11) >> 0x10) >> 1);
      FUN_000154c6(param_1,param_2);
      pcVar1 = "too many profiles";
    }
    else {
      FUN_0001f9ce(param_1,param_3);
      pcVar1 = "invalid";
    }
  }
  else {
    FUN_0001f9ce(param_1,param_3);
    pcVar1 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar1);
  return;
}
