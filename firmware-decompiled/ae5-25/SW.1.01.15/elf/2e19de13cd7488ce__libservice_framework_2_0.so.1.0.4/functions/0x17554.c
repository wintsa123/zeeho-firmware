// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000163f4，使用字符串 "[ServiceFramework]"，读写参数对象字段，返回处理结果。
// 名称：FUN_00017554
// 地址：0x17554
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00017554(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  FUN_0001631c(auStack_28,"[ServiceFramework]","Client_Binder","setNotifier",0);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2);
  FUN_000163f4(auStack_28);
  return uVar1;
}
