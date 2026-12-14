// 功能：实现 node_list_create：初始化、分配或创建对象并建立所需关联；调用 malloc、list_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：node_list_create
// 地址：0x16b66
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined8 * node_list_create(void)

{
  undefined8 *puVar1;

  puVar1 = malloc(0xc);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
    list_init();
    *(undefined4 *)(puVar1 + 1) = 0;
  }
  return puVar1;
}
