// 功能：功能未能确认；可见对 first_online_pgdat、next_zone 的调用。
// 名称：drain_all_pages
// 地址：0xc046674c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drain_all_pages(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    for (iVar1 = first_online_pgdat(); iVar1 != 0; iVar1 = next_zone(iVar1)) {
      if ((*(int *)(iVar1 + 0x30) != 0) && (**(int **)(iVar1 + 0x1c) != 0)) goto LAB_c0466776;
    }
  }
  else if (**(int **)(param_1 + 0x1c) != 0) {
LAB_c0466776:
    _set_bit(0,0xc0842324);
    goto LAB_c0466760;
  }
  _clear_bit(0,0xc0842324);
LAB_c0466760:
  on_each_cpu_mask(0xc0842324,0xc0465efd,param_1,1);
  return;
}
