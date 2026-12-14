// 功能：实现 rtw_sitesurvey_cmd：处理相关业务逻辑；调用 rtw_lps_ctrl_wk_cmd、p2p_ps_wk_cmd、dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_memcpy，使用字符串 "rtw_sitesurvey_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sitesurvey_cmd
// 地址：0x124ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_sitesurvey_cmd(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    rtw_lps_ctrl_wk_cmd(param_1,0);
    if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      p2p_ps_wk_cmd(param_1,2,1);
    }
  }
  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_sitesurvey_cmd",0x347);
  if (iVar2 == 0) {
    cVar1 = '\0';
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x2f0,1,"rtw_sitesurvey_cmd",0x34b);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_sitesurvey_cmd",0x34d);
      cVar1 = '\0';
    }
    else {
      if (param_2 == 0) {
        *puVar3 = *(undefined4 *)(param_1 + 0x628);
      }
      else {
        _rtw_memcpy(puVar3,param_2,0x2f0);
      }
      rtw_free_network_queue(param_1,0);
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 4;
      *(undefined4 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0xc) = 0x2f0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x800;
      rtw_mi_update_iface_status(param_1 + 0x18,0x800);
      cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      if (cVar1 == '\x01') {
        uVar4 = _rtw_get_current_time();
        *(undefined4 *)(param_1 + 0x538) = uVar4;
        iVar2 = rtw_scan_timeout_decision(param_1);
        mod_timer(param_1 + 0x518,jiffies + (uint)(iVar2 * 100) / 1000,iVar2 * 0x6666666c);
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
        rtw_mi_update_iface_status(param_1 + 0x18,0x800);
      }
    }
  }
  return cVar1;
}
