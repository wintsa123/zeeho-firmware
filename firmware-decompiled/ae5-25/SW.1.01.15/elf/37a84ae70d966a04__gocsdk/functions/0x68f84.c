// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068f84
// 地址：0x68f84
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00068f84(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;

  memcpy(*(void **)(param_1 + 0x3e64),*(void **)(param_1 + 0x3e60),0x82);
  iVar7 = *(int *)(param_1 + 0x3e68);
  psVar8 = *(short **)(param_1 + 0x3e60);
  piVar4 = (int *)(iVar7 + 4);
  psVar5 = psVar8;
  do {
    psVar6 = psVar5 + 4;
    sVar1 = psVar5[1];
    sVar2 = psVar5[2];
    sVar3 = psVar5[3];
    piVar4[-1] = (int)*psVar5 << 0x10;
    *piVar4 = (int)sVar1 << 0x10;
    piVar4[1] = (int)sVar2 << 0x10;
    piVar4[2] = (int)sVar3 << 0x10;
    piVar4 = piVar4 + 4;
    psVar5 = psVar6;
  } while (psVar6 != psVar8 + 0x40);
  *(int *)(iVar7 + 0x100) = (int)psVar8[0x40] << 0x10;
  return;
}
