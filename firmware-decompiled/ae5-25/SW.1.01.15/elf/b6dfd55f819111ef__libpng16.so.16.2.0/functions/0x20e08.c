// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9ce、png_chunk_error、FUN_0001f50c、FUN_0001f890、strlen，使用字符串 "no space in chunk cache"，并访问全局量 LAB_00020e3a，根据条件分支处理。
// 名称：FUN_00020e08
// 地址：0x20e08
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00020e08(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_34;
  byte *pbStack_30;
  byte *local_2c;
  size_t local_28;
  uint local_24;
  uint local_20;
  uint uStack_1c;

  iVar3 = *(int *)(param_1 + 0x3e0);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      FUN_0001f9ce(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar3 + -1;
    if (iVar3 + -1 == 1) {
      FUN_0001f9ce(param_1,param_3);
      pcVar2 = "no space in chunk cache";
      goto LAB_00020e3a;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar4 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar4 | 8;
  }
  pbStack_30 = (byte *)FUN_0001f50c(param_1,param_3 + 1);
  if (pbStack_30 != (byte *)0x0) {
    FUN_0001f890(param_1,pbStack_30,param_3);
    iVar3 = FUN_0001f9ce(param_1,0);
    if (iVar3 != 0) {
      return;
    }
    pbStack_30[param_3] = 0;
    pbVar1 = pbStack_30;
    do {
      local_2c = pbVar1;
      local_24 = (uint)*local_2c;
      pbVar1 = local_2c + 1;
    } while (local_24 != 0);
    if (pbStack_30 + param_3 != local_2c) {
      local_2c = local_2c + 1;
    }
    local_34 = 0xffffffff;
    local_20 = local_24;
    uStack_1c = local_24;
    local_28 = strlen((char *)local_2c);
    iVar3 = FUN_0002286c(param_1,param_2,&local_34,1);
    if (iVar3 == 0) {
      return;
    }
    png_warning(param_1,"Insufficient memory to process text chunk");
    return;
  }
  pcVar2 = "out of memory";
LAB_00020e3a:
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
