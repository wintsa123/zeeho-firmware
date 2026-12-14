// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194baea、QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段。
// 名称：FUN_4194bbd6
// 地址：0x4194bbd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194bbd6(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 *local_14 [2];

  param_3 = (undefined4 *)*param_3;
  local_14[0] = (undefined4 *)*param_1;
  uStack_18 = *param_3;
  *param_3 = 0;
  local_1c = 0;
  *param_3 = *local_14[0];
  iVar1 = *param_2;
  *local_14[0] = 0;
  FUN_4194baea(local_14,0,iVar1 - (int)local_14[0] >> 2,(QPersistentModelIndex *)&uStack_18,0);
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&uStack_18);
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_1c);
  return;
}
