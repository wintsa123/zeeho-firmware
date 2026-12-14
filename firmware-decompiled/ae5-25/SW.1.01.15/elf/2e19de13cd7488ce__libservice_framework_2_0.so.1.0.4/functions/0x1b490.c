// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::BBinder::BBinder，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b490
// 地址：0x1b490
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_0001b490(BBinder *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  android::BBinder::BBinder(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[5];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return param_1;
}
