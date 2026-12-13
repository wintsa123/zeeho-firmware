// 功能：功能未能确认；可见对 drain_pages_zone_constprop_0、first_online_pgdat 的调用。
// 名称：drain_local_pages
// 地址：0xc0465efc
// 组件：Linux
// 反编译器：Ghidra 12.2

void drain_local_pages(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    drain_pages_zone_constprop_0();
    return;
  }
  iVar1 = first_online_pgdat();
  do {
    if (iVar1 == 0) {
      return;
    }
    while (*(int *)(iVar1 + 0x30) == 0) {
      iVar1 = next_zone(iVar1);
      if (iVar1 == 0) {
        return;
      }
    }
    drain_pages_zone_constprop_0(iVar1);
    iVar1 = next_zone(iVar1);
  } while( true );
}
