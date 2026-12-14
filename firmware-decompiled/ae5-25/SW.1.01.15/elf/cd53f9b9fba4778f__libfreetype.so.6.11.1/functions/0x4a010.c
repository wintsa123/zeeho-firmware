// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049fb0、FUN_00050794，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004a010
// 地址：0x4a010
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004a010(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int extraout_r3;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  int local_3c;
  int local_38;
  uint local_2c;

  local_2c = param_5 & 0xff;
  iVar1 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    FUN_00049fb0(param_1,iVar1,param_2);
    return;
  }
  uVar4 = param_3 & 0xff;
  if ((int)param_3 >> 8 == iVar1) {
    *(uint *)(param_1 + 0x20) = (param_6 - param_4) * (uVar4 + local_2c) + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (param_6 - param_4);
    return;
  }
  local_3c = param_5 - param_3;
  if (local_3c < 0) {
    local_3c = param_3 - param_5;
    local_2c = local_2c + 0x100;
    local_38 = -1;
    uVar2 = uVar4;
  }
  else {
    uVar2 = 0x100 - uVar4;
    uVar4 = uVar4 + 0x100;
    local_38 = 1;
  }
  lVar8 = FUN_00050794((param_6 - param_4) * uVar2,local_3c);
  iVar3 = (int)((ulonglong)lVar8 >> 0x20);
  iVar5 = (int)lVar8;
  bVar7 = lVar8 < 0;
  if (bVar7) {
    iVar5 = iVar5 + -1;
  }
  iVar6 = extraout_r3;
  if (bVar7) {
    iVar6 = local_3c;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar5;
  if (bVar7) {
    iVar3 = iVar3 + iVar6;
  }
  param_4 = param_4 + iVar5;
  iVar6 = ((int)param_3 >> 8) + local_38;
  *(uint *)(param_1 + 0x20) = uVar4 * iVar5 + *(int *)(param_1 + 0x20);
  FUN_00049fb0(param_1,iVar6,param_2);
  if (iVar1 != iVar6) {
    lVar8 = FUN_00050794(((param_6 - param_4) + iVar5) * 0x100,local_3c);
    if (lVar8 < 0) {
      lVar8 = CONCAT44((int)((ulonglong)lVar8 >> 0x20) + local_3c,(int)lVar8 + -1);
    }
    iVar3 = iVar3 - local_3c;
    do {
      iVar3 = iVar3 + (int)((ulonglong)lVar8 >> 0x20);
      iVar5 = (int)lVar8;
      if (-1 < iVar3) {
        iVar3 = iVar3 - local_3c;
        iVar5 = (int)lVar8 + 1;
      }
      param_4 = param_4 + iVar5;
      iVar6 = iVar6 + local_38;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar5 * 0x100;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar5;
      FUN_00049fb0(param_1,iVar6,param_2);
    } while (iVar1 != iVar6);
  }
  *(uint *)(param_1 + 0x20) = local_2c * (param_6 - param_4) + *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x24) = (param_6 - param_4) + *(int *)(param_1 + 0x24);
  return;
}
