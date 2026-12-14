// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ca48
// 地址：0x1ca48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ca48(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = FUN_0002f9f0(param_1 + 0x18,param_3);
  }
  else {
    iVar1 = FUN_0002f9f0(param_1 + 0x14,param_3);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *param_3 = *param_3 + 1;
  return 1;
}
