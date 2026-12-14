// 功能：实现 get_gatt_unused：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：get_gatt_unused
// 地址：0x2ca034
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ca076) */

void get_gatt_unused(void)

{
  int iVar1;

  if ((gattDataInstCount != 0) && (*(char *)(gattDataInst._0_4_ + 4) != '\0')) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if ((int)(uint)gattDataInstCount <= iVar1) {
        return;
      }
    } while (*(char *)(*(int *)(gattDataInst + iVar1 * 4) + 4) != '\0');
  }
  return;
}
