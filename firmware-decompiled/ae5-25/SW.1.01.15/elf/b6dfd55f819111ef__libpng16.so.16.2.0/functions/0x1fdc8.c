// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、png_chunk_benign_error、FUN_0001f9ce、FUN_0001f890、png_set_sBIT，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fdc8
// 地址：0x1fdc8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001fdc8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_14;

  local_14 = 0;
  uVar4 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar4 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((uVar4 & 6) == 0) {
    if ((param_2 == 0) || (uVar4 = *(int *)(param_2 + 8) << 0x1e, -1 < (int)uVar4)) {
      uVar3 = (uint)*(byte *)(param_1 + 0x29f);
      if (uVar3 != 3) {
        uVar3 = (uint)*(byte *)(param_1 + 0x2a3);
      }
      if ((uVar3 != param_3) || (4 < uVar3)) {
        png_chunk_benign_error(param_1,"invalid");
        FUN_0001f9ce(param_1,param_3);
        return;
      }
      FUN_0001f890(param_1,&local_14,uVar3,uVar4,param_1);
      iVar1 = FUN_0001f9ce(param_1,0);
      if (iVar1 != 0) {
        return;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x29f) << 0x1e) < 0) {
        *(undefined1 *)(param_1 + 0x2f0) = (undefined1)local_14;
        *(undefined1 *)(param_1 + 0x2f1) = local_14._1_1_;
        *(undefined1 *)(param_1 + 0x2f2) = local_14._2_1_;
        *(undefined1 *)(param_1 + 0x2f4) = local_14._3_1_;
      }
      else {
        *(undefined1 *)(param_1 + 0x2f3) = (undefined1)local_14;
        *(undefined1 *)(param_1 + 0x2f0) = (undefined1)local_14;
        *(undefined1 *)(param_1 + 0x2f1) = (undefined1)local_14;
        *(undefined1 *)(param_1 + 0x2f2) = (undefined1)local_14;
        *(undefined1 *)(param_1 + 0x2f4) = local_14._1_1_;
      }
      png_set_sBIT(param_1,param_2,param_1 + 0x2f0);
      return;
    }
    FUN_0001f9ce(param_1,param_3);
    pcVar2 = "duplicate";
  }
  else {
    FUN_0001f9ce(param_1,param_3);
    pcVar2 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
