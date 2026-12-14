// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064d0c，操作全局量 LAB_00064e12，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00064d60
// 地址：0x64d60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00064d60(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if ((((*(int *)(param_2 + 0x35c) == 0) && (*(int *)(param_2 + 0x360) == 0)) &&
      (*(int *)(param_2 + 0x364) == 0)) && (*(int *)(param_2 + 0x368) == 0)) {
    return false;
  }
  iVar2 = *(int *)(param_3 + 0x80);
  if (iVar2 == 0) {
    return false;
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    return false;
  }
  pbVar3 = *(byte **)(*(int *)(iVar2 + 0x38) + 8);
  if (-1 < (int)((uint)*pbVar3 << 0x1c)) {
    if (*(short *)(pbVar3 + 0xb) == 0) {
      return false;
    }
    uVar4 = *(uint *)(pbVar3 + 1);
    uVar7 = *(uint *)(pbVar3 + 5);
    uVar6 = 0xff - pbVar3[10];
    if (uVar4 < 0xffffff) {
      uVar4 = (uVar4 * (0xff - (uint)pbVar3[9])) / 0xff;
    }
    else {
      uVar4 = (0xff - (uint)pbVar3[9]) * (uVar4 / 0xff);
    }
    bVar8 = uVar7 < 0xffffff;
    if (bVar8) {
      uVar6 = uVar7 * uVar6;
    }
    lVar1 = CONCAT44(uVar7,uVar6);
    uVar5 = 0xffffff;
    if (bVar8) {
      lVar1 = (ulonglong)uVar6 * 0x80808081;
    }
    else {
      uVar5 = (uint)((ulonglong)uVar7 * 0x80808081 >> 0x20);
    }
    if (bVar8) {
      uVar6 = (uint)((ulonglong)lVar1 >> 0x27);
    }
    else {
      uVar5 = uVar5 >> 7;
      uVar6 = uVar5 * (int)lVar1;
    }
    iVar2 = FUN_00064d0c(param_1,param_2,*(undefined4 *)(iVar2 + 0x20),uVar5,param_4);
    if (iVar2 < 1) {
      if (*(uint *)(param_2 + 0x364) <= uVar4) {
        uVar4 = *(uint *)(param_2 + 0x368);
        goto LAB_00064e12;
      }
    }
    else if (*(uint *)(param_2 + 0x35c) <= uVar4) {
      uVar4 = *(uint *)(param_2 + 0x360);
LAB_00064e12:
      return uVar6 < uVar4;
    }
  }
  return true;
}
