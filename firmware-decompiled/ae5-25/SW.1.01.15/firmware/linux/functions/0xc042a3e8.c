// 功能：功能未能确认；可见对 down_write、up_write 的调用。
// 名称：__usermodehelper_disable
// 地址：0xc042a3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __usermodehelper_disable(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [24];

  if (param_1 == 0) {
    return 0xffffffea;
  }
  down_write(&DAT_c08088f4);
  DAT_c0808908 = param_1;
  up_write(&DAT_c08088f4);
  if (_DAT_c0838378 != 0) {
    init_wait_entry(auStack_2c,0);
    iVar1 = 500;
    prepare_to_wait_event(&DAT_c080890c,auStack_2c,2);
    do {
      if (iVar1 == 0 || _DAT_c0838378 == 0) {
        finish_wait(&DAT_c080890c,auStack_2c);
        if (iVar1 == 0) {
          __usermodehelper_set_disable_depth(0);
          return 0xfffffff5;
        }
        return 0;
      }
      iVar1 = schedule_timeout(iVar1);
      prepare_to_wait_event(&DAT_c080890c,auStack_2c,2);
    } while (_DAT_c0838378 != 0 || iVar1 != 0);
    finish_wait(&DAT_c080890c,auStack_2c);
  }
  return 0;
}
