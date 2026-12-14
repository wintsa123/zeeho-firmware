// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ea2、FUN_0001584c，操作全局量 DAT_0006414c，读写参数对象字段。
// 名称：FUN_00029a72
// 地址：0x29a72
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00029a72(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_0006414c;
  *(int *)(param_2 + 0x118) = param_3;
  iVar2 = *(int *)(param_1 + 0x234);
  param_3 = param_3 * iVar1;
  *(int *)(param_2 + 0xc) = iVar2;
  *(int *)(param_2 + 0x11c) = iVar2 + param_3;
  iVar1 = FUN_00030ea2(param_3 / 10,param_2,param_3 * 0x66666667);
  *(int *)(param_2 + 0x10) = iVar1 + param_3 / 2;
  FUN_0001584c(param_1,param_2);
  return;
}
