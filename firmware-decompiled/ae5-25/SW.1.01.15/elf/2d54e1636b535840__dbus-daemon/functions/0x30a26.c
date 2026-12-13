// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00030a26
// 地址：0x30a26
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030a26(int *param_1,int param_2,size_t param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00030864(param_3,param_1,param_2,param_4,param_4);
  if (iVar1 != 0) {
    memset((void *)(*param_1 + param_2),param_4,param_3);
  }
  return iVar1 != 0;
}
