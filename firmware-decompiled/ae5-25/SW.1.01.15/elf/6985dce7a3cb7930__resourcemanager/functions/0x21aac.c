// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::IInterface::IInterface，读写参数对象字段，返回处理结果。
// 名称：FUN_00021aac
// 地址：0x21aac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

IInterface * FUN_00021aac(IInterface *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  android::IInterface::IInterface(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[3];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  return param_1;
}
