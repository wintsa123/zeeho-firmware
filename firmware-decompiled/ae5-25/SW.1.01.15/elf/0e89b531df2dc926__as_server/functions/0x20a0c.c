// 功能：功能未能确认；可见对 write 的调用。
// 名称：FUN_00020a0c
// 地址：0x20a0c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00020a0c(int param_1)

{
  int __fd;

  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  FUN_0003b528();
  __fd = *(int *)**(undefined4 **)(param_1 + 0x24);
  ((int *)**(undefined4 **)(param_1 + 0x24))[3] = *(int *)(param_1 + 0x2c);
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}
