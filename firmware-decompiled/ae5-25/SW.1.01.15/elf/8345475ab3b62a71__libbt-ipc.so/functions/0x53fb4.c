// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：linked_list_iterator_has_next
// 地址：0x53fb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool linked_list_iterator_has_next(int *param_1)

{
  undefined4 *puVar1;

  if (*param_1 == 0) {
    return param_1[2] != 0;
  }
  puVar1 = *(undefined4 **)param_1[1];
  if (puVar1 == (undefined4 *)param_1[2]) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}
