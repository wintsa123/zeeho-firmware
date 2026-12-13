// 功能：功能未能确认；可见对 free_conn_packet_count_timer 的调用。
// 名称：free_count_timer
// 地址：0x22f24
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void free_count_timer(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)*(int *)rtk_prof._0_4_;
  piVar2 = (int *)rtk_prof._0_4_;
  while (piVar1 = piVar3, piVar2 != (int *)rtk_prof) {
    free_conn_packet_count_timer();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}
