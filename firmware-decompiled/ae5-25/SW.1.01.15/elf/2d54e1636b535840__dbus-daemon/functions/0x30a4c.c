// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030864，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030a4c
// 地址：0x30a4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030a4c(int *param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = FUN_00030864(1,param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_2) = param_3;
  }
  return iVar1 != 0;
}
