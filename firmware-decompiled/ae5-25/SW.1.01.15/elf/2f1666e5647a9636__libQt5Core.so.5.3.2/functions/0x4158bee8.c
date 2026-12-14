// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QPersistentModelIndex::QPersistentModelIndex，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158bee8
// 地址：0x4158bee8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158bee8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(0x14);
    puVar6 = puVar6 + 1;
    puVar5 = (undefined4 *)*puVar6;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar1 = *puVar5;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    QPersistentModelIndex::QPersistentModelIndex
              ((QPersistentModelIndex *)(puVar1 + 4),(QPersistentModelIndex *)(puVar5 + 4));
    *param_2 = puVar1;
  }
  return;
}
