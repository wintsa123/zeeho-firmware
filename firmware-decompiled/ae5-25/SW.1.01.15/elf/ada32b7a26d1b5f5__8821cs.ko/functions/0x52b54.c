// 功能：实现 rtw_ap_restore_network：处理相关业务逻辑；调用 rtw_setopmode_cmd、set_channel_bwmode、rtw_startbss_cmd、rtw_set_key、rtw_end_of_queue_search，使用字符串 "%s%sRTW: %s(%s) sta_info is null "，根据条件分支处理，包含循环遍历。
// 名称：rtw_ap_restore_network
// 地址：0x52b54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_restore_network(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  uint uVar7;
  undefined4 local_48 [2];
  undefined1 auStack_40 [32];

  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    uVar3 = 6;
  }
  else {
    uVar3 = 4;
  }
  rtw_setopmode_cmd(param_1,uVar3,1);
  set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x710),*(undefined1 *)(param_1 + 0x712),
                     *(undefined1 *)(param_1 + 0x711));
  rtw_startbss_cmd(param_1,1);
  if ((*(int *)(param_1 + 0x1754) - 2U & 0xfffffffd) == 0) {
    local_48[0] = 0;
    rtw_set_key(param_1,param_1 + 0x1750,*(undefined4 *)(param_1 + 0x1840));
  }
  *(int *)(((uint)local_48 & 0xffffe000) + 4) = *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(param_1 + 0x14e8);
  uVar7 = 0;
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x14e8,piVar4), iVar1 == 0) {
    iVar1 = (int)(piVar4 + -0x2f9);
    piVar4 = (int *)*piVar4;
    uVar2 = rtw_stainfo_offset(param_1 + 0x13b8,iVar1);
    if (uVar2 < 0x20) {
      auStack_40[uVar7] = (char)uVar2;
      uVar7 = uVar7 + 1 & 0xff;
    }
  }
  __local_bh_enable_ip(0x52bfe,0x200);
  if (uVar7 != 0) {
    puVar6 = auStack_40;
    do {
      puVar5 = puVar6 + 1;
      iVar1 = rtw_get_stainfo_by_offset(param_1 + 0x13b8,*puVar6);
      if (iVar1 == 0) {
        if (3 < rtw_drv_log_level) {
          local_48[0] = *(undefined4 *)(param_1 + 0x46a4);
          printk("%s%sRTW: %s(%s) sta_info is null\n",&_LC2,&_LC2,"rtw_ap_restore_network");
        }
      }
      else if ((*(uint *)(iVar1 + 0x200) & 1) != 0) {
        rtw_sta_media_status_rpt(param_1,iVar1,1);
        Update_RA_Entry(param_1,iVar1);
        if ((*(int *)(param_1 + 0x1754) - 2U & 0xfffffffd) == 0) {
          rtw_setstakey_cmd(param_1,iVar1,1,0);
        }
      }
      puVar6 = puVar5;
    } while (puVar5 != auStack_40 + uVar7);
  }
  return;
}
