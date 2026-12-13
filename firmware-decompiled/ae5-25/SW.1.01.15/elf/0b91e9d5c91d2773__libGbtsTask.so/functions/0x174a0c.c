// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：IsSlcEstablished
// 地址：0x174a0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void IsSlcEstablished(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(char *)(iVar2 + 0xf) == '\x01') {
    if (*(int *)(iVar2 + 0x1c) != 0xb) {
      iVar2 = ap_is_log_enable();
      uVar3 = 0;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"slc not establish");
      }
      goto LAB_00174a3a;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"hf slc establish");
      uVar3 = 1;
      goto LAB_00174a3a;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      uVar3 = 1;
      __android_log_print(4,&DAT_002fd634,"hs slc establish");
      goto LAB_00174a3a;
    }
  }
  uVar3 = 1;
LAB_00174a3a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
