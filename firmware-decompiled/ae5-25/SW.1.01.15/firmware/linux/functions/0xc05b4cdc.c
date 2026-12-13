// 功能：功能未能确认；可见对 init_wait_entry、prepare_to_wait_event 的调用。
// 名称：sp_bch_wait.part.0.constprop.0
// 地址：0xc05b4cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bch_wait_part_0_constprop_0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [24];

  init_wait_entry(auStack_2c,0);
  iVar1 = 10;
  prepare_to_wait_event(0xc0849c84,auStack_2c,2);
  do {
    if (iVar1 == 0 || _DAT_c0849c68 == 0) {
      finish_wait(0xc0849c84,auStack_2c);
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = 0;
      if (_DAT_c0849c68 != 0) {
        uVar2 = 0xffffffc2;
      }
      return uVar2;
    }
    iVar1 = schedule_timeout(iVar1);
    prepare_to_wait_event(0xc0849c84,auStack_2c,2);
  } while (_DAT_c0849c68 != 0 || iVar1 != 0);
  finish_wait(0xc0849c84,auStack_2c);
  return 0;
}
