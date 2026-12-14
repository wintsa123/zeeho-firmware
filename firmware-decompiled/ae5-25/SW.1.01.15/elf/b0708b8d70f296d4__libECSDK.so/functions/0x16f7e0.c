// 功能：实现 list_iterator_new_from_node：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。
// 名称：list_iterator_new_from_node
// 地址：0x16f7e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void list_iterator_new_from_node(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = malloc(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
  }
  return;
}
