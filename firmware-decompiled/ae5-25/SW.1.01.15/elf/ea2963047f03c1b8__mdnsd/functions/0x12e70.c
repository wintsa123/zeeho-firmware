// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011e5e、sigaction、sigaddset，操作全局量 LAB_00011a5c_1、DAT_0007ac00，返回处理结果。
// 名称：FUN_00012e70
// 地址：0x12e70
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00012e70(int param_1)

{
  int iVar1;
  _union_1051 local_9c [36];

  FUN_00011e5e(local_9c,0x8c);
  local_9c[0].sa_handler = (__sighandler_t)&LAB_00011a5c_1;
  iVar1 = sigaction(param_1,(sigaction *)local_9c,(sigaction *)0x0);
  sigaddset((sigset_t *)&DAT_0007ac00,param_1);
  return iVar1;
}
