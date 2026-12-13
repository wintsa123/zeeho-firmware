// 功能：QAbstractProxyModel：重置 InternalData。
// 名称：resetInternalData
// 地址：0x41581530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::resetInternalData() */

void QAbstractProxyModel::resetInternalData(void)

{
  int in_r0;
  undefined4 in_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14 [2];

  iVar2 = *(int *)(in_r0 + 4);
  local_14[0] = in_r1;
  (**(code **)(**(int **)(iVar2 + 0x58) + 0xac))(local_14);
  uVar1 = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)(iVar2 + 0x54) = local_14[0];
  local_14[0] = uVar1;
  FUN_4157fd4c(local_14);
  return;
}
