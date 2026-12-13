// 功能：处理 delay_start_ring_audio。
// 名称：handle_delay_start_ring_audio
// 地址：0x12d55c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handle_delay_start_ring_audio(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = hfAppInstData;
  iVar6 = hfAppInstData + param_1 * 0x3b0;
  *(undefined4 *)(iVar6 + 600) = 0;
  if (((*(int *)(iVar6 + 0x114) == 1) && (iVar4 = hfp_get_active_call(), iVar4 == 0xff)) &&
     (iVar5 = CsrTimeGet(0), iVar4 = __stack_chk_guard,
     300000 < (uint)(iVar5 - *(int *)(iVar6 + 0x238)))) {
    if (iVar1 == __stack_chk_guard) {
      if (g_ring_player_callback._0_4_ == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,0x2fef10,0x2ff570);
        }
        sleep(1);
      }
      if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* WARNING: Could not recover jumptable at 0x000f7722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)g_ring_player_callback._0_4_)();
      return;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"delay 500ms start ring");
    }
    uVar3 = CsrSchedTimerSet("izeof",&LAB_0012d638_1,param_1,0);
    *(undefined4 *)(iVar2 + param_1 * 0x3b0 + 600) = uVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
