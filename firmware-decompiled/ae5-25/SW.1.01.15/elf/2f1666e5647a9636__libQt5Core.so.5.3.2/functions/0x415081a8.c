// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41506b92、FUN_4150b018、FUN_41506e98、FUN_4150a2ba、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415081a8
// 地址：0x415081a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415081a8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;

  local_24 = param_2;
  FUN_41506b92(param_1 + 1,param_2 + 4,param_3,param_4,param_1);
  FUN_4150b018(param_1 + 3,param_2 + 0xc);
  FUN_41506b92(param_1 + 2,param_2 + 8);
  FUN_4150b018(param_1 + 4,param_2 + 0x10);
  if (*(int *)(param_2 + 0x30) == 0) {
    if (param_1[0xc] == 0) {
      uVar1 = FUN_41506e98(*param_1,param_1[5]);
      param_1[5] = uVar1;
    }
    else {
      param_1[5] = *(undefined4 *)(param_2 + 0x14);
    }
  }
  iVar3 = 0;
  do {
    iVar5 = *(int *)(param_2 + 0x34);
    iVar4 = *(int *)(iVar5 + 0xc) + iVar3 * 4;
    if (*(int *)(iVar5 + iVar4) < *(int *)(param_1[0xd] + iVar3 * 4 + *(int *)(param_1[0xd] + 0xc)))
    {
      puVar2 = (undefined4 *)FUN_4150a2ba(param_1 + 0xd,iVar3);
      *puVar2 = *(undefined4 *)(iVar5 + iVar4);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x40);
  param_1[6] = 0;
  param_1[7] = 0;
  local_24 = param_1[8];
  param_1[8] = QArrayData::shared_null;
  FUN_414d7bdc(&local_24);
  local_24 = param_1[9];
  param_1[9] = QArrayData::shared_null;
  FUN_414d7bdc(&local_24);
  local_24 = param_1[10];
  param_1[10] = QArrayData::shared_null;
  FUN_414d7bdc(&local_24);
  if ((int)param_1[0xb] < *(int *)(param_2 + 0x2c)) {
    param_1[0xb] = *(int *)(param_2 + 0x2c);
  }
  if (*(int *)(param_2 + 0x30) < (int)param_1[0xc]) {
    param_1[0xc] = *(int *)(param_2 + 0x30);
  }
  return;
}
