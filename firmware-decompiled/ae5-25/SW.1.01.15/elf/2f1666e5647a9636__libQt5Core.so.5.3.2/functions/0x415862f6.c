// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段。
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
