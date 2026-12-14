// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg_rtw_zmalloc、lps_ctrl_wk_hdl、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "_rtw_lps_ctrl_wk_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012334
// 地址：0x12334
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte FUN_00012334(int param_1,int param_2,undefined1 param_3,undefined4 param_4,byte param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_38 [8];
  int local_30;

  if (param_2 == 0xb) {
    puVar4 = (undefined1 *)dbg_rtw_zmalloc(1,1,"_rtw_lps_ctrl_wk_cmd",0xcdf);
    if (puVar4 == (undefined1 *)0x0) {
      return 0;
    }
    *puVar4 = param_3;
    if ((param_5 & 1) != 0) {
      lps_ctrl_wk_hdl(param_1,0xb,puVar4);
      dbg_rtw_mfree(puVar4,1,1,"_rtw_lps_ctrl_wk_cmd",0xcee);
      return param_5 & 1;
    }
    puVar2 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"_rtw_lps_ctrl_wk_cmd",0xcf1);
    if (puVar2 == (undefined4 *)0x0) {
      dbg_rtw_mfree(puVar4,1,1,"_rtw_lps_ctrl_wk_cmd",0xcf4);
      return param_5 & 1;
    }
  }
  else {
    if ((param_5 & 1) != 0) {
      lps_ctrl_wk_hdl(param_1,param_2,0);
      return param_5 & 1;
    }
    puVar2 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"_rtw_lps_ctrl_wk_cmd",0xcf1);
    puVar4 = (undefined1 *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      return param_5 & 1;
    }
  }
  *puVar2 = 6;
  puVar2[1] = param_2;
  puVar2[2] = (uint)(puVar4 != (undefined1 *)0x0);
  puVar2[3] = puVar4;
  iVar3 = dbg_rtw_zmalloc(0x28,1,"_rtw_lps_ctrl_wk_cmd",0xcfe);
  if (iVar3 == 0) {
    dbg_rtw_mfree(puVar2,0x10,1,"_rtw_lps_ctrl_wk_cmd",0xd00);
    bVar1 = 0;
    if (puVar4 != (undefined1 *)0x0) {
      dbg_rtw_mfree(puVar4,1,1,"_rtw_lps_ctrl_wk_cmd",0xd02);
      bVar1 = 0;
    }
  }
  else {
    _rtw_init_listhead(iVar3 + 0x20);
    *(undefined2 *)(iVar3 + 4) = 0xc;
    *(undefined4 **)(iVar3 + 8) = puVar2;
    *(undefined4 *)(iVar3 + 0xc) = 0x10;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    if ((param_5 & 2) == 0) {
      bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
    }
    else {
      *(undefined1 **)(iVar3 + 0x18) = auStack_38;
      rtw_sctx_init(auStack_38,2000);
      bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
      if (bVar1 == 1) {
        rtw_sctx_wait(auStack_38,"_rtw_lps_ctrl_wk_cmd");
        mutex_lock_interruptible(param_1 + 0x1000);
        if (local_30 == -1) {
          *(undefined4 *)(iVar3 + 0x18) = 0;
        }
        mutex_unlock(param_1 + 0x1000);
        bVar1 = local_30 == 0;
      }
    }
  }
  return bVar1;
}
