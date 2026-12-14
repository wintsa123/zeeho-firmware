// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419218f4、FUN_4186e0ca，读写参数对象字段。
// 名称：FUN_4191ed94
// 地址：0x4191ed94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191ed94(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *local_18;
  undefined4 uStack_14;

  uStack_14 = *param_3;
  *param_3 = &QArrayData::shared_null;
  local_18 = &QArrayData::shared_null;
  *param_3 = *param_1;
  *param_1 = &QArrayData::shared_null;
  FUN_419218f4(param_1,0,param_2 - (int)param_1 >> 2,&uStack_14,(uint)param_1 & 0xffffff00,param_2);
  FUN_4186e0ca(&uStack_14);
  FUN_4186e0ca(&local_18);
  return;
}
