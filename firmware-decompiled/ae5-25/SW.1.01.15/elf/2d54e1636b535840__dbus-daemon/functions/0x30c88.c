// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00030c88
// 地址：0x30c88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030c88(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_00030b08(param_1,param_3);
  if (iVar1 != 0) {
    memcpy((void *)(*param_1 + (param_1[1] - param_3)),param_2,param_3);
  }
  return iVar1 != 0;
}
