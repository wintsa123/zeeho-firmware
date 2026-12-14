// 功能：实现 thunk_FUN_0003090c：处理相关业务逻辑；调用 FUN_00030864、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_0003090c
// 地址：0x30d98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool thunk_FUN_0003090c(int *param_1,int param_2,size_t param_3,int *param_4,int param_5)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_00030864(param_3,param_4,param_5,param_4,param_4);
  if (iVar1 != 0) {
    memmove((void *)(*param_4 + param_5),(void *)(*param_1 + param_2),param_3);
  }
  return iVar1 != 0;
}
