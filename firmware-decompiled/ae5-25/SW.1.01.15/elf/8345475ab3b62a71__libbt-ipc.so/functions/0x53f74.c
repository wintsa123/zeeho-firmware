// 功能：功能未能确认；可见循环处理逻辑。
// 名称：linked_list_remove
// 地址：0x53f74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 linked_list_remove(int *param_1,int *param_2)

{
  int *piVar1;

  if (param_2 != (int *)0x0) {
    while (piVar1 = param_1, piVar1 != (int *)0x0) {
      param_1 = (int *)*piVar1;
      if ((int *)*piVar1 == param_2) {
        *piVar1 = *param_2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
