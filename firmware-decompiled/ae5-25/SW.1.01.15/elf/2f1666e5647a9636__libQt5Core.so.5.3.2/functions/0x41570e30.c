// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41570c80、FUN_414d7bdc，读写参数对象字段。
// 名称：FUN_41570e30
// 地址：0x41570e30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570e30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = *param_3;
  local_24 = param_3[1];
  *param_3 = QArrayData::shared_null;
  local_28 = QArrayData::shared_null;
  *param_3 = *param_1;
  *param_1 = QArrayData::shared_null;
  param_3[1] = param_1[1];
  local_1c = local_24;
  FUN_41570c80(param_1,0,param_2 - (int)param_1 >> 3,&local_20,0);
  FUN_414d7bdc(&local_20);
  FUN_414d7bdc(&local_28);
  return;
}
