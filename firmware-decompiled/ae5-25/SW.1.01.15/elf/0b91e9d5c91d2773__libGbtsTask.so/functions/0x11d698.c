// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：a2dp_get_addr_by_index
// 地址：0x11d698
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_get_addr_by_index(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (Av2Instance == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_get_addr_by_index");
      iVar2 = 0;
      goto LAB_0011d6c4;
    }
  }
  else if (*(char *)(param_1 * 0x30 + Av2Instance + 0x25) != '\0') {
    iVar2 = Av2Instance + (param_1 + 0x22) * 8;
    goto LAB_0011d6c4;
  }
  iVar2 = 0;
LAB_0011d6c4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
