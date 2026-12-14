// 功能：实现 list_node_new：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。
// 名称：list_node_new
// 地址：0x16f828
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void list_node_new(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}
