// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aad98，读写参数对象字段，返回处理结果。
// 名称：FUN_00209a58
// 地址：0x209a58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_00209a58(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = _FUN_00209ab0 + 0x209a6a;
  FUN_001aad98(param_1,param_2);
  *param_1 = *(int *)(iVar1 + FUN_00209ab0) + 8;
  param_1[0x57] = 0;
  param_1[0xb] = param_3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x55] = 0;
  return param_1;
}
