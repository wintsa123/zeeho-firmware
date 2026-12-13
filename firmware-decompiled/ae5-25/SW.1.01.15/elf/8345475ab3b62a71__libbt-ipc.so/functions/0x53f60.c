// 功能：功能未能确认；可见循环处理逻辑。
// 名称：linked_list_add_tail
// 地址：0x53f60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void linked_list_add_tail(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  do {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 == (undefined4 *)0x0) {
      *param_2 = 0;
      *param_1 = param_2;
      return;
    }
    param_1 = puVar1;
  } while (puVar1 != param_2);
  return;
}
