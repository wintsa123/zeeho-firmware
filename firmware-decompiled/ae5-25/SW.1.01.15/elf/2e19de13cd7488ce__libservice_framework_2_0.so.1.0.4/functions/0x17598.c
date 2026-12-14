// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00017d84、FUN_000163f4，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_FUN_00017598_1_0002dff0，读写参数对象字段。
// 名称：FUN_00017598
// 地址：0x17598
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017598(undefined4 *param_1)

{
  undefined1 auStack_28 [28];

  *param_1 = &PTR_FUN_00017598_1_0002dff0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","Client_Binder","~Client_Binder",0);
  FUN_00017d84(param_1[2],param_1[1]);
  FUN_000163f4(auStack_28);
  return param_1;
}
