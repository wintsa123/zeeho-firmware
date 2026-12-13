// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：linked_list_iterator_next
// 地址：0x53fd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int linked_list_iterator_next(int *param_1)

{
  int *piVar1;

  if (*param_1 == 0) {
    *param_1 = 1;
    return param_1[2];
  }
  piVar1 = *(int **)param_1[1];
  if (piVar1 == (int *)param_1[2]) {
    param_1[1] = (int)piVar1;
    piVar1 = (int *)*piVar1;
  }
  param_1[2] = (int)piVar1;
  return (int)piVar1;
}
