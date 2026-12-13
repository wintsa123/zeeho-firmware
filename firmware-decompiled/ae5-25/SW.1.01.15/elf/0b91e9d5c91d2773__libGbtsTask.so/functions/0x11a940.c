// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：toggleConnections
// 地址：0x11a940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void toggleConnections(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x20) == '\x01') {
    uVar3 = *(byte *)(param_1 + 0x10) + 1;
    *(char *)(param_1 + 0x10) = (char)uVar3 + (char)(uVar3 / 3) * -3;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"Toggled connections\n");
        return;
      }
      goto LAB_0011a9ac;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011a9ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
