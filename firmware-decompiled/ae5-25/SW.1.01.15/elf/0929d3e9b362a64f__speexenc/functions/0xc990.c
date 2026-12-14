// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread、strcmp、FUN_0000c96c、fgetc、feof，使用字符串 "fmt"，并访问全局量 DAT_0000ac44，根据条件分支处理。
// 名称：FUN_0000c990
// 地址：0xc990
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 FUN_0000c990(FILE *param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  short local_22;
  int local_20;
  char acStack_1c [4];
  undefined1 local_18;
  short local_16;
  int local_14;
  int local_10;
  int local_c;

  local_18 = 0;
  fread(acStack_1c,1,4,param_1);
  while (iVar1 = strcmp(acStack_1c,"fmt "), iVar1 != 0) {
    fread(&local_20,4,1,param_1);
    local_20 = FUN_0000c96c(local_20);
    for (local_c = 0; local_c < local_20; local_c = local_c + 1) {
      fgetc(param_1);
    }
    fread(acStack_1c,1,4,param_1);
    iVar1 = feof(param_1);
    if (iVar1 != 0) {
      fwrite("Corrupted WAVE file: no \"fmt \"\n",1,0x1f,stderr);
      return 0xffffffff;
    }
  }
  fread(&local_20,4,1,param_1);
  local_20 = FUN_0000c96c(local_20);
  local_10 = local_20 + -0x10;
  fread(&local_22,2,1,param_1);
  if (local_22 != 1) {
    fwrite("Only PCM encoding is supported\n",1,0x1f,stderr);
    return 0xffffffff;
  }
  fread(&local_22,2,1,param_1);
  *param_3 = (int)local_22;
  if (2 < local_22) {
    fwrite("Only mono and (intensity) stereo supported\n",1,0x2b,stderr);
    return 0xffffffff;
  }
  fread(&local_20,4,1,param_1);
  local_20 = FUN_0000c96c(local_20);
  *param_2 = local_20;
  if (((((*param_2 != 8000) && (*param_2 != 16000)) && (*param_2 != 0x2b11)) &&
      ((*param_2 != 0x5622 && (*param_2 != 32000)))) &&
     (((undefined4 *)*param_2 != &DAT_0000ac44 && (*param_2 != 48000)))) {
    fwrite("Only 8 kHz (narrowband) and 16 kHz (wideband) supported (plus 11.025 kHz and 22.05 kHz, but your mileage may vary)\n"
           ,1,0x73,stderr);
    return 0xffffffff;
  }
  fread(&local_20,4,1,param_1);
  local_14 = FUN_0000c96c(local_20);
  fread(&local_22,2,1,param_1);
  local_16 = local_22;
  fread(&local_22,2,1,param_1);
  if ((local_22 != 0x10) && (local_22 != 8)) {
    fwrite("Only 8/16-bit linear supported\n",1,0x1f,stderr);
    return 0xffffffff;
  }
  *param_4 = (int)local_22;
  iVar1 = (int)local_22 * *param_3 * *param_2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 7;
  }
  if (iVar1 >> 3 != local_14) {
    fwrite("Corrupted header: ByteRate mismatch\n",1,0x24,stderr);
    return 0xffffffff;
  }
  iVar1 = (int)local_22 * *param_3;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 7;
  }
  if ((int)local_16 != iVar1 >> 3) {
    fwrite("Corrupted header: BlockAlign mismatch\n",1,0x26,stderr);
    return 0xffffffff;
  }
  if (0 < local_10) {
    for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
      fgetc(param_1);
    }
  }
  fread(acStack_1c,1,4,param_1);
  do {
    iVar1 = strcmp(acStack_1c,"data");
    if (iVar1 == 0) {
      fread(&local_20,4,1,param_1);
      uVar2 = FUN_0000c96c(local_20);
      *param_5 = uVar2;
      return 1;
    }
    fread(&local_20,4,1,param_1);
    local_20 = FUN_0000c96c(local_20);
    for (local_c = 0; local_c < local_20; local_c = local_c + 1) {
      fgetc(param_1);
    }
    fread(acStack_1c,1,4,param_1);
    iVar1 = feof(param_1);
  } while (iVar1 == 0);
  fwrite("Corrupted WAVE file: no \"data\"\n",1,0x1f,stderr);
  return 0xffffffff;
}
