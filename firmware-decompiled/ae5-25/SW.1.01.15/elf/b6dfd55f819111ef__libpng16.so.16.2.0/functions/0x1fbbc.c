// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f890、png_set_PLTE、png_chunk_benign_error，使用字符串 "missing IHDR"，并访问全局量 LAB_0001fbd6，根据条件分支处理。
// 名称：FUN_0001fbbc
// 地址：0x1fbbc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001fbbc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int extraout_r2;
  undefined1 *puVar4;
  undefined1 local_324;
  undefined1 local_323;
  undefined1 local_322;
  undefined1 auStack_320 [768];

  uVar3 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar3 << 0x1f)) {
    pcVar2 = "missing IHDR";
LAB_0001fbd6:
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,pcVar2);
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    pcVar2 = "duplicate";
    goto LAB_0001fbd6;
  }
  if ((uVar3 & 4) != 0) {
    FUN_0001f9ce();
    pcVar2 = "out of place";
    goto LAB_0001fbf2;
  }
  *(uint *)(param_1 + 0x1bc) = uVar3 | 2;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x29f) << 0x1e)) {
    FUN_0001f9ce();
    pcVar2 = "ignored in grayscale PNG";
    goto LAB_0001fbf2;
  }
  if ((0x300 < param_3) || (0x55555555 < param_3 * -0x55555555)) {
    FUN_0001f9ce(param_1);
    if (*(char *)(param_1 + 0x29f) == '\x03') {
      pcVar2 = "invalid";
      goto LAB_0001fbd6;
    }
    pcVar2 = "invalid";
    goto LAB_0001fbf2;
  }
  iVar1 = param_3 * -0x55555555;
  puVar4 = auStack_320;
  for (uVar3 = 0; uVar3 != param_3 / 3; uVar3 = uVar3 + 1) {
    FUN_0001f890(param_1,&local_324,3);
    *puVar4 = local_324;
    puVar4[1] = local_323;
    puVar4[2] = local_322;
    puVar4 = puVar4 + 3;
    iVar1 = extraout_r2;
  }
  FUN_0001f9ce(param_1,0,iVar1);
  png_set_PLTE(param_1,param_2,auStack_320,uVar3);
  if (*(short *)(param_1 + 0x298) == 0) {
    if (param_2 == 0) {
      return;
    }
    if (*(int *)(param_2 + 8) << 0x1b < 0) goto LAB_0001fcc6;
  }
  else {
LAB_0001fcc6:
    *(undefined2 *)(param_1 + 0x298) = 0;
    if (param_2 != 0) {
      *(undefined2 *)(param_2 + 0x16) = 0;
    }
    png_chunk_benign_error(param_1,"tRNS must be after");
    if (param_2 == 0) {
      return;
    }
  }
  if (*(int *)(param_2 + 8) << 0x19 < 0) {
    png_chunk_benign_error(param_1,"hIST must be after");
  }
  if (-1 < *(int *)(param_2 + 8) << 0x1a) {
    return;
  }
  pcVar2 = "bKGD must be after";
LAB_0001fbf2:
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
