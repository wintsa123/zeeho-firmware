// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158b222、operator_new、FUN_4158b64c、FUN_4150a23c、FUN_41588888，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41588aba
// 地址：0x41588aba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41588aba(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_34;
  int local_30 [4];

  piVar4 = *(int **)(param_1 + 4);
  iVar1 = FUN_4158b222(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x5c) == iVar1) {
    local_34 = operator_new(0x18);
    *local_34 = QArrayData::shared_null;
    local_34[1] = QArrayData::shared_null;
    local_34[2] = QArrayData::shared_null;
    local_34[3] = QArrayData::shared_null;
    local_34[4] = QArrayData::shared_null;
    local_34[5] = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x3c))(*(int **)(param_1 + 0x58),param_2);
    FUN_4158b64c(local_34,iVar1);
    for (local_30[0] = 0; local_30[0] < iVar1; local_30[0] = local_30[0] + 1) {
      iVar2 = (**(code **)(*piVar4 + 0xcc))(piVar4,local_30[0],param_2);
      if (iVar2 != 0) {
        FUN_4150a23c(local_34,local_30);
      }
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x58) + 0x40))(*(int **)(param_1 + 0x58),param_2);
    FUN_4158b64c(local_34 + 1,iVar2);
    for (local_30[0] = 0; local_30[0] < iVar2; local_30[0] = local_30[0] + 1) {
      iVar3 = (**(code **)(*piVar4 + 0xd0))(piVar4,local_30[0],param_2);
      if (iVar3 != 0) {
        FUN_4150a23c(local_34 + 1,local_30);
      }
    }
    FUN_41588888(param_1,local_34,param_2);
    FUN_4150a20c(local_34 + 2,iVar1);
    FUN_41587cdc(param_1,local_34,local_34 + 2);
    FUN_4150a20c(local_34 + 3,iVar2);
    FUN_41587cdc(param_1,local_34 + 1,local_34 + 3);
    iVar1 = FUN_4158b29e(param_1 + 0x5c,param_2,&local_34);
    local_34[5] = iVar1;
    iVar2 = FUN_4157fc0e(param_2);
    if (iVar2 != 0) {
      FUN_4157fc50(local_30,param_2);
      iVar2 = FUN_41588aba(param_1,local_30);
      FUN_4158ba00(*(int *)(iVar2 + 0x18) + 0x10,param_2);
    }
  }
  return iVar1;
}
