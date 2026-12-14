// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000641c0
// 地址：0x641c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000641c0(int param_1,int param_2,void *param_3,size_t param_4)

{
  byte bVar1;
  int iVar2;
  byte *__s1;
  void *pvVar3;
  byte *pbVar4;
  void *pvVar5;
  byte *pbVar6;
  uint uVar7;

  if ((param_1 != 0) && (1 < *(byte *)(param_1 + 1))) {
    bVar1 = *(byte *)(param_1 + 3);
    pvVar5 = (void *)(*(byte *)(param_1 + 1) + 2 + param_1);
    pvVar3 = (void *)(param_1 + 4);
    uVar7 = bVar1 & 0xf;
    if (((int)(uVar7 + (bVar1 >> 4)) <= (int)pvVar5 - (int)pvVar3) &&
       ((((param_4 == uVar7 && (iVar2 = memcmp(pvVar3,param_3,param_4), iVar2 == 0)) ||
         ((param_4 == bVar1 >> 4 &&
          (iVar2 = memcmp((void *)((int)pvVar3 + uVar7),param_3,param_4), iVar2 == 0)))) ||
        (((pvVar3 = (void *)((int)((int)pvVar3 + uVar7) + (uint)(bVar1 >> 4)), pvVar3 < pvVar5 &&
          ((int)pvVar5 - (int)pvVar3 == param_4)) &&
         (iVar2 = memcmp(pvVar3,param_3,param_4), iVar2 == 0)))))) {
      return 1;
    }
  }
  if (param_2 != 0) {
    pbVar6 = *(byte **)(param_2 + 8);
    pbVar4 = pbVar6 + *(int *)(param_2 + 4);
    while (pbVar6 < pbVar4) {
      __s1 = pbVar6 + 1;
      uVar7 = (uint)*pbVar6;
      if ((int)pbVar4 - (int)__s1 < (int)uVar7) {
        return 0;
      }
      if ((param_4 == uVar7) && (iVar2 = memcmp(__s1,param_3,param_4), iVar2 == 0)) {
        return 1;
      }
      pbVar6 = __s1 + uVar7;
    }
  }
  return 0;
}
