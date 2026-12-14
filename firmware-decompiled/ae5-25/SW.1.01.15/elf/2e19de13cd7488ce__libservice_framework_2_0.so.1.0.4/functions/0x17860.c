// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_0001631c、FUN_000163f4，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_LAB_0001792c_1_0002e028，读写参数对象字段。
// 名称：FUN_00017860
// 地址：0x17860
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00017860(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,string *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [28];

  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  param_1[2] = param_2;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  *param_1 = &PTR_FUN_00017900_1_0002e008;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  std::__cxx11::string::string((string *)(param_1 + 6),param_4);
  param_1[0xc] = param_5;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","ClientShadow","ClientShadow",0);
  FUN_000163f4(auStack_28);
  return param_1;
}
