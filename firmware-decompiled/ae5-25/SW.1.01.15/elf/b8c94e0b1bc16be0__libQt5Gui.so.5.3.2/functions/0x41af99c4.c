// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af98c4、FUN_41adc2cc，读写参数对象字段。
// 名称：FUN_41af99c4
// 地址：0x41af99c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af99c4(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 *local_14 [2];

  param_3 = (undefined4 *)*param_3;
  uStack_18 = *param_3;
  local_14[0] = (undefined4 *)*param_1;
  *param_3 = &QArrayData::shared_null;
  local_1c = &QArrayData::shared_null;
  *param_3 = *local_14[0];
  iVar1 = *param_2;
  *local_14[0] = &QArrayData::shared_null;
  FUN_41af98c4(local_14,0,iVar1 - (int)local_14[0] >> 2,&uStack_18,0);
  FUN_41adc2cc(&uStack_18);
  FUN_41adc2cc(&local_1c);
  return;
}
