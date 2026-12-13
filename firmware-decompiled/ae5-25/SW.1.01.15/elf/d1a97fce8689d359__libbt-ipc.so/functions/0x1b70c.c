// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BleGetAdvPower
// 地址：0x1b70c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGetAdvPower(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = DAT_00048ff0;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s local_adv_power:%d","BleGetAdvPower",*param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
