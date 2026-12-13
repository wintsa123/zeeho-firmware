// 功能：功能未能确认。
// 名称：linked_list_iterator_remove
// 地址：0x53ff8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void linked_list_iterator_remove(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1[2];
  param_1[2] = uVar1;
  *(undefined4 *)param_1[1] = uVar1;
  *param_1 = 0;
  return;
}
