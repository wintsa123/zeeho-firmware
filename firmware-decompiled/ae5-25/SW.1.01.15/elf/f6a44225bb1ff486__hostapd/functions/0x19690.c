// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、malloc、FUN_00032c2a，使用字符串 "Invalid salted %s hash on line %d in \'%s\'"，并访问全局量 LAB_000196f6，根据条件分支处理。
// 名称：FUN_00019690
// 地址：0x19690
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00019690(int param_1,undefined4 param_2,size_t param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  size_t __size;

  pbVar7 = (byte *)*param_4;
  pbVar2 = pbVar7;
  do {
    pbVar5 = pbVar2;
    bVar1 = *pbVar5;
    if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
    pbVar2 = pbVar5 + 1;
  } while (bVar1 != 0x23);
  if ((int)pbVar5 - (int)pbVar7 < (int)((param_3 + 1) * 2)) {
    FUN_000337a0(5,"Invalid salted %s hash on line %d in \'%s\'",param_2,param_5,param_6);
    return 0xffffffff;
  }
  pvVar3 = malloc(param_3);
  *(void **)(param_1 + 0x4c) = pvVar3;
  if (pvVar3 == (void *)0x0) {
LAB_000196f6:
    FUN_000337a0(5,"Failed to allocate memory for salted %s hash",param_2);
  }
  else {
    iVar4 = FUN_00032c2a(pbVar7,pvVar3,param_3);
    if (iVar4 < 0) {
      pcVar6 = "Invalid salted password on line %d in \'%s\'";
    }
    else {
      iVar4 = *param_4;
      *(size_t *)(param_1 + 0x50) = param_3;
      iVar4 = (param_3 + 1) * 2 + -2 + iVar4;
      *param_4 = iVar4;
      __size = ((int)pbVar5 - iVar4) / 2;
      *(size_t *)(param_1 + 0x58) = __size;
      pvVar3 = malloc(__size);
      *(void **)(param_1 + 0x54) = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_000196f6;
      iVar4 = FUN_00032c2a(iVar4,pvVar3,__size);
      if (-1 < iVar4) {
        *param_4 = (int)pbVar5;
        return 0;
      }
      pcVar6 = "Invalid salt for password on line %d in \'%s\'";
    }
    FUN_000337a0(5,pcVar6,param_5,param_6);
  }
  return 0xffffffff;
}
