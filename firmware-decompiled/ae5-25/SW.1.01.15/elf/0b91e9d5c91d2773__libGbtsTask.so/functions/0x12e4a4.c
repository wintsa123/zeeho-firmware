// 功能：处理 HfActivateCfm。
// 名称：handleHfActivateCfm
// 地址：0x12e4a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfActivateCfm(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"hfp activated failed\n");
      return;
    }
  }
  else {
    if (*(int *)(profile_config_logcal_setting + 0x20) == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hfp activated, write scan disenable\n");
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      iVar3 = __stack_chk_guard;
      uVar1 = *(undefined2 *)(iVar5 + 0xc12);
      *puVar4 = 0x17;
      *(undefined1 *)(puVar4 + 2) = 1;
      puVar4[1] = uVar1;
      *(undefined1 *)((int)puVar4 + 5) = 0;
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hfp activated, write scan enable\n");
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      iVar3 = __stack_chk_guard;
      uVar1 = *(undefined2 *)(iVar5 + 0xc12);
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[1] = uVar1;
      *puVar4 = 0x17;
      *(undefined1 *)((int)puVar4 + 5) = 0;
    }
    if (iVar2 == iVar3) {
      CsrBtCmMsgTransport();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
