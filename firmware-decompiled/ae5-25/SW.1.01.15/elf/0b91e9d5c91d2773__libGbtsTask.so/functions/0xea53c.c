// 功能：处理 rx_data 事件。
// 名称：on_rx_data
// 地址：0xea53c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void on_rx_data(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  DAT_00478754 = get_time_s();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
