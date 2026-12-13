// 功能：功能未能确认；可见对 QPersistentModelIndex 的调用。
// 名称：FUN_415862f6
// 地址：0x415862f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415862f6(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  uVar1 = *param_1;
  *param_1 = 0;
  local_14 = param_1[1];
  local_18 = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = uVar1;
  param_2[1] = local_14;
  uStack_10 = param_3;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_18);
  return;
}
