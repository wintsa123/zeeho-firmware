// 功能：功能未能确认；可见对 wb_wakeup、queue_delayed_work_on 的调用。
// 名称：wakeup_dirtytime_writeback
// 地址：0xc04aae14
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_dirtytime_writeback(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  for (puVar2 = DAT_c08189e8; (undefined4 **)puVar2 != &DAT_c08189e8; puVar2 = (undefined4 *)*puVar2
      ) {
    for (puVar1 = (undefined4 *)puVar2[0x3e]; puVar2 + 0x3e != puVar1;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 + -0x26 != (undefined4 *)puVar1[-0x26]) {
        wb_wakeup(puVar1 + -0x2f);
      }
    }
  }
  queue_delayed_work_on(1,0,&DAT_c08199f4,0x41eb00);
  return;
}
