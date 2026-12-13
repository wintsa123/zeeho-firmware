// 功能：处理 GapSdCloseSearchInd。
// 名称：handleGapSdCloseSearchInd
// 地址：0x136b6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSdCloseSearchInd(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar5 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"gocgap","%s result:%d","handleGapSdCloseSearchInd",param_2);
  }
  iVar3 = __stack_chk_guard;
  if ((*(uint *)(gapAppInstData + 0x58) & 0x1000) == 0) {
    if (param_2 != 0xc) {
      *(undefined2 *)(gapAppInstData + 0x118) = 0;
      iVar2 = __stack_chk_guard;
      DAT_0047db14 = 0;
      if (iVar5 == iVar3) {
        DAT_0047db14 = 0;
        if (0 < DAT_0047a7a4) {
          iVar5 = 0;
          puVar4 = arry_app_callback;
          do {
            if (*(code **)(puVar4 + 0x130) == (code *)0x0) {
              iVar5 = ap_is_log_enable();
              if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
                uRam00000000 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xf34fa);
                (*pcVar1)();
              }
              __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fea8c);
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf351e);
              (*pcVar1)();
            }
            (**(code **)(puVar4 + 0x130))();
            iVar5 = iVar5 + 1;
            puVar4 = puVar4 + 0x1d4;
          } while (iVar5 < DAT_0047a7a4);
        }
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00136c38;
    }
    CsrSchedTimerSet(100000,&DAT_0013479d,0);
    DAT_0047db14 = DAT_0047db14 + 1;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"gocgap","LE Search over");
    }
    ap_send_le_scan_resault(0,0,0,0,0,0,0,0,0,0,0);
  }
  if (iVar5 == __stack_chk_guard) {
    return;
  }
LAB_00136c38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
