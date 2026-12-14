// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d89a8、FUN_415d891c、FUN_415d791c、FUN_415d7baa、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d44a0
// 地址：0x415d44a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d44a0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_34 [16];

  iVar8 = param_1[8] * 0x38 + param_1[7];
  iVar2 = param_1[0x37];
  uVar4 = *(uint *)(iVar2 + 8) & 0x7fffffff;
  uVar6 = (param_1[1] + 1) - *(int *)(iVar8 + 0x34);
  uVar5 = 0;
  if ((int)uVar4 < (int)uVar6) {
    uVar5 = 8;
    uVar4 = uVar6;
  }
  else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar6 < *(int *)(iVar2 + 4))) &&
          ((int)uVar6 < (int)uVar4 >> 1)) {
    uVar5 = 8;
    uVar4 = uVar6;
  }
  FUN_415d89a8(param_1 + 0x37,uVar6,uVar4,uVar5);
  for (iVar2 = 0; iVar2 < (int)uVar6; iVar2 = iVar2 + 1) {
    puVar3 = (uint *)param_1[0x37];
    iVar7 = (*(int *)(iVar8 + 0x34) + iVar2) * 0x18 + *param_1;
    if (1 < *puVar3) {
      if ((puVar3[2] & 0x7fffffff) == 0) {
        iVar1 = FUN_415d891c(0,2);
        param_1[0x37] = iVar1;
      }
      else {
        FUN_415d89a8(param_1 + 0x37,puVar3[1],puVar3[2] & 0x7fffffff,0);
      }
    }
    iVar1 = param_1[0x37] + iVar2 * 0x1c + *(int *)(param_1[0x37] + 0xc);
    FUN_415d791c(auStack_34,iVar7);
    FUN_415d7baa(iVar1,auStack_34);
    FUN_414d7bdc(auStack_34);
    FUN_415d791c(auStack_34,iVar7 + 0xc);
    FUN_415d7baa(iVar1 + 0xc,auStack_34);
    FUN_414d7bdc(auStack_34);
  }
  return;
}
