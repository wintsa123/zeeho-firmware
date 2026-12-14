// 功能：实现 get_gatt_register_unused：初始化、分配或创建对象并建立所需关联；调用 block，根据条件分支处理，包含循环遍历。
// 名称：get_gatt_register_unused
// 地址：0x2ca08c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ca0d2) */

void get_gatt_register_unused(void)

{
  char cVar1;
  int iVar2;

  if (gattDataInstCount != 0) {
    iVar2 = 0;
    cVar1 = *(char *)(gattDataInst._0_4_ + 4);
    while ((cVar1 != '\x02' && (iVar2 = iVar2 + 1, iVar2 < (int)(uint)gattDataInstCount))) {
      cVar1 = *(char *)(*(int *)(gattDataInst + iVar2 * 4) + 4);
    }
  }
  return;
}
