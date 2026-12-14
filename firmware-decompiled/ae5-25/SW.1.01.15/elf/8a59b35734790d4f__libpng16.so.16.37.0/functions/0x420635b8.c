// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420617cc、png_chunk_benign_error、png_chunk_error、FUN_420615c4、FUN_42061734，使用字符串 "no space in chunk cache"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420635b8
// 地址：0x420635b8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420635b8(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_34;
  char *local_30;
  char *pcStack_2c;
  size_t local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(param_1 + 0x3cc);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      FUN_420617cc(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3cc) = iVar3 + -1;
    if (iVar3 + -1 == 1) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"no space in chunk cache");
      return;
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
  pcVar2 = (char *)FUN_420615c4(param_1,param_3 + 1);
  if (pcVar2 == (char *)0x0) {
    png_chunk_benign_error(param_1,"out of memory");
    return;
  }
  FUN_42061734(param_1,pcVar2,param_3);
  iVar3 = FUN_420617cc(param_1,0);
  if (iVar3 == 0) {
    pcVar2[param_3] = '\0';
    cVar1 = *pcVar2;
    pcStack_2c = pcVar2;
    while (cVar1 != '\0') {
      pcStack_2c = pcStack_2c + 1;
      cVar1 = *pcStack_2c;
    }
    if (pcVar2 + param_3 != pcStack_2c) {
      pcStack_2c = pcStack_2c + 1;
    }
    local_34 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    local_24 = 0;
    local_30 = pcVar2;
    local_28 = strlen(pcStack_2c);
    iVar3 = FUN_42065484(param_1,param_2,&local_34,1);
    if (iVar3 != 0) {
      png_warning(param_1,"Insufficient memory to process text chunk");
      return;
    }
  }
  return;
}
