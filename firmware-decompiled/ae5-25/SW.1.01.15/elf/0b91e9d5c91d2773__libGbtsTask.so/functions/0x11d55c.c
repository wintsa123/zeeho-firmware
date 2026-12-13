// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：is_a2dp_connReqPending
// 地址：0x11d55c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_a2dp_connReqPending(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = Av2Instance;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","is_a2dp_connReqPending");
  }
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar2 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","is_a2dp_connReqPending");
      uVar2 = 0;
    }
  }
  else {
    uVar2 = DAT_0047d284;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
