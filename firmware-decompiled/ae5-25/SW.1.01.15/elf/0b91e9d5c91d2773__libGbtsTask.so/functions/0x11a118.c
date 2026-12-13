// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：filtersRemoteCaps
// 地址：0x11a118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersRemoteCaps(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 == 0) {
LAB_0011a15c:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "Did not find a codec filter that supports \'remote configuration\'\n");
    }
    *param_4 = 0;
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar3 = *(byte *)(iVar2 + 4) & 0xc;
  if ((*(byte *)(iVar2 + 4) & 0xc) == 0) {
    piVar4 = (int *)(param_1 + 0xc4);
    do {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
      uVar3 = uVar3 + 1;
      if (iVar2 == 0) goto LAB_0011a15c;
    } while ((*(byte *)(iVar2 + 4) & 0xc) == 0);
  }
  else {
    uVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0011a1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x30))
            (param_1 + (uVar3 + (uint)*(byte *)(param_1 + 0x10) * 0xc) * 4 + 0x44,param_2,param_3,
             param_4);
  return;
}
