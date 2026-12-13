// 功能：功能未能确认；可见循环处理逻辑。
// 名称：linked_list_get_last_item
// 地址：0x53f30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int * linked_list_get_last_item(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if ((int *)*param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  do {
    piVar1 = piVar2;
    piVar2 = (int *)*piVar1;
  } while (piVar2 != (int *)0x0);
  return piVar1;
}
