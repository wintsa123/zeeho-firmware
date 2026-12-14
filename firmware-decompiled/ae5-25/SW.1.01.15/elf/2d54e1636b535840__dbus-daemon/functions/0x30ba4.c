// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000308a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030ba4
// 地址：0x30ba4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030ba4(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = param_2;
  iVar1 = FUN_000308a8(param_1,local_14,2);
  if (iVar1 != 0) {
    *(undefined2 *)(*param_1 + local_14[0]) = *param_3;
  }
  return iVar1 != 0;
}
