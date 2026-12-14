// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_0009d5ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d52c
// 地址：0x9d52c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d52c(int param_1,int param_2,void *param_3,int param_4,int param_5,int param_6,
                 int *param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  short *psVar5;
  short *psVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  short asStack_88 [50];

  if (param_5 < 1) {
    return;
  }
  if (param_7 == (int *)0x0) {
    memcpy(asStack_88,param_3,param_5 * 2);
    memcpy(asStack_88 + param_5,param_3,param_5 * 2);
    if (param_2 < 1) {
      return;
    }
    iVar6 = 0;
  }
  else {
    iVar6 = *param_7;
    memcpy(asStack_88,param_3,param_5 * 2);
    memcpy(asStack_88 + param_5,param_3,param_5 * 2);
    if (param_2 < 1) goto LAB_0009d5ca;
  }
  piVar3 = (int *)(param_1 + -4);
  iVar8 = 0;
  iVar7 = iVar6;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3 >> (param_4 + 1U & 0xff);
    piVar1 = (int *)(param_6 + -4);
    psVar4 = asStack_88 + (param_5 - iVar7);
    do {
      psVar5 = psVar4 + 1;
      piVar1 = piVar1 + 1;
      iVar2 = (int)((uint6)((int6)*piVar1 * (int6)*psVar4 + (int6)iVar2 * 0x10000) >> 0x10);
      psVar4 = psVar5;
    } while (asStack_88 + (param_5 - iVar7) + param_5 != psVar5);
    iVar6 = iVar7 + -1;
    iVar8 = iVar8 + 1;
    if (iVar7 < 1) {
      iVar6 = iVar6 + param_5;
    }
    *(int *)(param_6 + iVar6 * 4) = *piVar3;
    *piVar3 = iVar2 << (param_4 + 1U & 0xff);
    iVar7 = iVar6;
  } while (iVar8 < param_2);
  if (param_7 == (int *)0x0) {
    return;
  }
LAB_0009d5ca:
  *param_7 = iVar6;
  return;
}
