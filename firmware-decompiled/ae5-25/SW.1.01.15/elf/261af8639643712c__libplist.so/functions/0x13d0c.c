// 功能：实现 hash_table_new：初始化、分配或创建对象并建立所需关联；调用 malloc，包含循环遍历。
// 名称：hash_table_new
// 地址：0x13d0c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void hash_table_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 *puVar2;

  pvVar1 = malloc(0x4010);
  puVar2 = (undefined4 *)((int)pvVar1 + -4);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (undefined4 *)((int)pvVar1 + 0x3ffc));
  *(undefined4 *)((int)pvVar1 + 0x4000) = 0;
  *(undefined4 *)((int)pvVar1 + 0x4004) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x4008) = param_2;
  *(undefined4 *)((int)pvVar1 + 0x400c) = param_3;
  return;
}
