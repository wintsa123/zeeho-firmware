// 功能：功能未能确认；可见对 memcmp、is_log_enable 的调用。
// 名称：get_discover_info_by_addr
// 地址：0x17890
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* get_discover_info_by_addr(BTAddr_*) */

void get_discover_info_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *__s2;
  int iVar5;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = bt_discover_devices_num;
  __s2 = discovered_devices;
  iVar5 = 0;
  do {
    __s2 = __s2 + 0x30;
    iVar4 = iVar5 + 1;
    if (iVar3 < iVar5) {
      __s2 = (undefined1 *)0x0;
      goto LAB_000178d8;
    }
    iVar2 = memcmp(param_1,__s2,6);
    iVar5 = iVar4;
  } while (iVar2 != 0);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","%s,name:%s","get_discover_info_by_addr",iVar4 * 0x30 + 0x47cde)
    ;
  }
LAB_000178d8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s2);
  }
  return;
}
