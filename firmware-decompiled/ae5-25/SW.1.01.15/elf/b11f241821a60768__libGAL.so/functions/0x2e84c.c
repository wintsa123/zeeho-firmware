// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e3e4、gcoOS_DebugStatus2Name，操作全局量 DAT_0005554c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e84c
// 地址：0x2e84c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002e84c(undefined4 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int local_1c [2];

  DAT_0005554c = DAT_0005554c + 1;
  iVar1 = FUN_0002e3e4(param_1,local_1c);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_0005554c = DAT_0005554c + 1;
    return iVar1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(local_1c[0] + 0x10);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (uint)*(byte *)(local_1c[0] + 0x10) << 1;
  }
  DAT_0005554c = DAT_0005554c + 1;
  return 0;
}
