// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156afb0、FUN_4156b576、FUN_4156d0ec、FUN_4156cd56、FUN_4156b050，操作全局量 PTR_FUN_4156d68c_1_41782fac，读写参数对象字段。
// 名称：FUN_4156d5ac
// 地址：0x4156d5ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4156d5ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_4156afb0(param_1,param_3,param_3,param_4,param_4);
  *param_1 = &PTR_FUN_4156d68c_1_41782fac;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = QArrayData::shared_null;
  param_1[0x22] = 0x40000000;
  FUN_4156b576(param_1);
  uVar1 = FUN_4156d0ec(param_2,1);
  FUN_4156cd56(param_1 + 0x1a,uVar1);
  FUN_4156b050(param_1);
  return param_1;
}
