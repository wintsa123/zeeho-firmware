// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026358、FUN_000305a8、FUN_0002fc48、FUN_0002fb1c、FUN_000309b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000299e8
// 地址：0x299e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000299e8(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = param_1[10];
  if (param_1[0xc] != 0) {
    FUN_00026358(iVar1,param_1 + 0xc);
    iVar1 = param_1[10];
  }
  FUN_000305a8(iVar1);
  FUN_0002fc48(param_1 + 5,FUN_00026440 + 1,0);
  FUN_0002fb1c(param_1 + 5);
  FUN_000309b0(param_1 + 1);
  FUN_000305a8(param_1);
  return;
}
