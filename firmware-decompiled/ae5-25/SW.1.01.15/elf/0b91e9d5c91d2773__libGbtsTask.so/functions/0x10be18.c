// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：is_avrcp_connected
// 地址：0x10be18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_avrcp_connected(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (avrcpInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
      uVar2 = 0;
      goto LAB_0010be48;
    }
  }
  else if (((*(char *)(avrcpInstData + 0x19) == '\x02') ||
           (*(char *)(avrcpInstData + 0xc5) == '\x02')) ||
          (*(char *)(avrcpInstData + 0x171) == '\x02')) {
    uVar2 = 1;
    goto LAB_0010be48;
  }
  uVar2 = 0;
LAB_0010be48:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
