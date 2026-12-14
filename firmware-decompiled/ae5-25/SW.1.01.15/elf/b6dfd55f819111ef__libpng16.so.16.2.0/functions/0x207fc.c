// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f890、FUN_0001f9ce、png_set_hIST、png_chunk_benign_error，使用字符串 "missing IHDR"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000207fc
// 地址：0x207fc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000207fc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 local_224;
  undefined1 local_223;
  undefined2 local_220 [258];

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) == 2) {
    if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x19)) {
      if (((uint)*(ushort *)(param_1 + 0x290) == param_3 >> 1) && (param_3 < 0x202)) {
        for (uVar3 = 0; uVar3 != param_3 >> 1; uVar3 = uVar3 + 1) {
          FUN_0001f890(param_1,&local_224,2);
          local_220[uVar3] = CONCAT11(local_224,local_223);
        }
        iVar1 = FUN_0001f9ce(param_1,0);
        if (iVar1 == 0) {
          png_set_hIST(param_1,param_2,local_220);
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
  }
  else {
    FUN_0001f9ce();
    pcVar2 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
