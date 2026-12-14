// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41571170、FUN_41573570、FUN_4154ead6，读写参数对象字段。
// 名称：FUN_415711e8
// 地址：0x415711e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415711e8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;

  iVar3 = *(int *)(param_1 + 4);
  FUN_41571170(iVar3);
  FUN_41573570(&local_20);
  uVar1 = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar3 + 0x10) = local_20;
  uVar2 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(iVar3 + 0x14) = local_1c;
  *(undefined2 *)(iVar3 + 0x1c) = local_14;
  *(undefined4 *)(iVar3 + 0x18) = local_18;
  local_20 = uVar1;
  local_1c = uVar2;
  FUN_4154ead6(&local_20);
  return;
}
