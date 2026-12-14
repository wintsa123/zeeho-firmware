// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41515cc4、FUN_414d7bbc，读写参数对象字段。
// 名称：FUN_41515dc4
// 地址：0x41515dc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41515dc4(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *local_1c;
  undefined4 *local_18;
  undefined4 local_14 [2];

  param_3 = (undefined4 *)*param_3;
  local_14[0] = *param_3;
  local_18 = (undefined4 *)*param_1;
  *param_3 = QArrayData::shared_null;
  local_1c = QArrayData::shared_null;
  *param_3 = *local_18;
  iVar1 = *param_2;
  *local_18 = QArrayData::shared_null;
  FUN_41515cc4(&local_18,0,iVar1 - (int)local_18 >> 2,local_14,0);
  FUN_414d7bbc(local_14);
  FUN_414d7bbc(&local_1c);
  return;
}
