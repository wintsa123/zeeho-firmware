// 功能：功能未能确认；可见循环处理逻辑。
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
