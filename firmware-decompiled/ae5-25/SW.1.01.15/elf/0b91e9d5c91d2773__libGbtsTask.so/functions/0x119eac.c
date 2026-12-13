// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：filtersGetConfig
// 地址：0x119eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersGetConfig(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0xc4);
  if (iVar4 == 0) {
LAB_00119eea:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,
                          "Did not find a codec filter that supports \'get configuration\'\n");
    }
    *param_2 = 0;
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar3 = *(byte *)(iVar4 + 4) & 0xc;
  if ((*(byte *)(iVar4 + 4) & 0xc) == 0) {
    piVar2 = (int *)(param_1 + 0xc4);
    do {
      piVar2 = piVar2 + 1;
      iVar4 = *piVar2;
      uVar3 = uVar3 + 1;
      if (iVar4 == 0) goto LAB_00119eea;
    } while ((*(byte *)(iVar4 + 4) & 0xc) == 0);
  }
  else {
    uVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00119f22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 0x24))
            (param_1 + (uVar3 + (uint)*(byte *)(param_1 + 0x10) * 0xc) * 4 + 0x44,param_2);
  return;
}
