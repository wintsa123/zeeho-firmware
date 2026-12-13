// 功能：处理 A2dpQosInd。
// 名称：handleA2dpQosInd
// 地址：0x11ecc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpQosInd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  if (Av2Instance == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar4 = "%s,av stack not start";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar4,"handleA2dpQosInd");
        return;
      }
      goto LAB_0011ed58;
    }
  }
  else {
    iVar2 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 2));
    if (iVar2 == 3) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        if (iVar1 == __stack_chk_guard) {
          pcVar4 = "%s connection not found";
          goto LAB_000dff8c;
        }
        goto LAB_0011ed58;
      }
    }
    else {
      *(char *)(iVar3 + 0x10) = (char)iVar2;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011ed58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
