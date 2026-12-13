// 功能：处理 AvActivateCfm。
// 名称：handleAvActivateCfm
// 地址：0x1187e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvActivateCfm(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(param_2 + 4) == 0x14) && (*(short *)(param_2 + 2) == -0x8000)) {
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 0x12) = 1;
    *(undefined1 *)(param_1 + 2) = 1;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"AV profile activated...\n");
    }
    if (*(char *)(param_1 + 0xd4) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        filtersInstall(param_1);
        return;
      }
      goto LAB_001188f2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    uVar3 = *(short *)(param_1 + 4) + 1;
    *(ushort *)(param_1 + 4) = uVar3;
    if (uVar3 < 4) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,
                            "Error activating AV profile, code 0x%04x (0x%04x) - retrying...\n",
                            *(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4));
      }
      if (iVar1 == __stack_chk_guard) {
        startActivate(param_1);
        return;
      }
      goto LAB_001188f2;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Error activating AV profile, code 0x%04x (0x%04x).\n",
                          *(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4));
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Maximum number of activation retries reached.\n");
    }
    *(undefined2 *)(param_1 + 4) = 0;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001188f2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
