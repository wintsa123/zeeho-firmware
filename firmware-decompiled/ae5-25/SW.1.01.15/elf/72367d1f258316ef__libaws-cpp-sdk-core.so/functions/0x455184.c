// 功能：功能未能确认；可见对 aws_event_loop_group_get_next_loop 的调用。
// 名称：FUN_00455184
// 地址：0x455184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00455184(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else if (param_1[0x1f] == 0) {
    iVar1 = aws_event_loop_group_get_next_loop(*(undefined4 *)(*param_1 + 4));
  }
  else {
    iVar1 = param_1[0x1f];
  }
  return iVar1;
}
