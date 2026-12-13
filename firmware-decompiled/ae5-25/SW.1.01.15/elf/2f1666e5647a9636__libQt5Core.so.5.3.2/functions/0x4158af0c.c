// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4158af0c
// 地址：0x4158af0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158af0c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = operator_new(0x14);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  QPersistentModelIndex::QPersistentModelIndex
            ((QPersistentModelIndex *)(puVar1 + 4),(QPersistentModelIndex *)(param_2 + 4));
  *param_1 = puVar1;
  return;
}
