// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028c1c、strcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00028c78
// 地址：0x28c78
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00028c78(undefined4 param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  __s1 = (char *)FUN_00028c1c();
  if (__s1 == (char *)0x0) {
    return param_2 == (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(__s1,param_2);
  return iVar1 == 0;
}
