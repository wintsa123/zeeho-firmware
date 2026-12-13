// 功能：功能未能确认；可见循环处理逻辑。
// 名称：linked_list_count
// 地址：0x53f94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int linked_list_count(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = (int *)*param_1;
    iVar1 = iVar1 + 1;
  } while (param_1 != (int *)0x0);
  return iVar1;
}
