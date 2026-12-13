// 功能：功能未能确认；可见对 write 的调用。
// 名称：FUN_0003b528
// 地址：0x3b528
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003b528(undefined4 *param_1)

{
  int __fd;

  __fd = *(int *)*param_1;
  ((int *)*param_1)[3] = -1;
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}
