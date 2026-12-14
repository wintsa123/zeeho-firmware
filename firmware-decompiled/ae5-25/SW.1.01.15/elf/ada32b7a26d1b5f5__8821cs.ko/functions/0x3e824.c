// 功能：实现 rtw_sec_cam_swap：复制、移动或整理数据；调用 block、printk、rtw_mi_update_ap_bmc_camid、_rtw_sec_camid_is_used、_rtw_memcpy，使用字符串 "%s%sRTW: %s - sec_cam %d,%d swap "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sec_cam_swap
// 地址：0x3e824
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003e8b6) */

void rtw_sec_cam_swap(int param_1,ushort *param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *local_58;
  ushort *local_54;
  ushort local_50;
  undefined1 auStack_4e [6];
  ushort auStack_48 [8];
  ushort local_38;
  undefined1 auStack_36 [6];
  ushort auStack_30 [8];

  puVar5 = auStack_30 + 8;
  iVar4 = *(int *)(param_1 + 0x14);
  if (3 < rtw_drv_log_level) {
    local_58 = param_2;
    local_54 = param_3;
    printk("%s%sRTW: %s - sec_cam %d,%d swap\n",&_LC2,&_LC2,*(undefined4 *)(param_1 + 0x46a4));
  }
  if (param_2 != param_3) {
    rtw_mi_update_ap_bmc_camid(param_1,param_2,param_3);
    *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
    iVar1 = _rtw_sec_camid_is_used(iVar4 + 0x350,param_2);
    iVar2 = _rtw_sec_camid_is_used(iVar4 + 0x350,param_3);
    if (iVar1 != 0) {
      _rtw_memcpy(&local_38,(int)param_2 * 0x18 + iVar4 + 0x36c);
    }
    if (iVar2 != 0) {
      _rtw_memcpy(&local_50,(int)param_3 * 0x18 + iVar4 + 0x36c);
    }
    __local_bh_enable_ip(0x3e884,0x200);
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        return;
      }
      rtw_camid_free(param_1,param_3);
      _clear_cam_entry(param_1,param_3);
      clear_cam_cache(param_1,param_3);
    }
    else {
      rtw_camid_free(param_1,param_2);
      _clear_cam_entry(param_1,param_2);
      clear_cam_cache(param_1,param_2);
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          return;
        }
      }
      else {
        rtw_camid_free(param_1,param_3);
        _clear_cam_entry(param_1,param_3);
        clear_cam_cache(param_1,param_3);
      }
      if ((local_38 & 0x200) == 0) {
        local_58 = auStack_30;
        rtw_sec_write_cam_ent(param_1,param_3,local_38,auStack_36);
        local_58 = auStack_30;
        write_cam_cache(param_1,param_3,local_38,auStack_36);
      }
      else {
        local_58 = auStack_30;
        rtw_sec_write_cam_ent(param_1,param_3,local_38,auStack_36);
        local_58 = auStack_30;
        write_cam_cache(param_1,param_3,local_38,auStack_36);
        uVar3 = (int)param_3 + 1U & 0xff;
        local_58 = puVar5;
        rtw_sec_write_cam_ent(param_1,uVar3,local_38 | 0x20,auStack_36);
        local_58 = puVar5;
        write_cam_cache(param_1,uVar3,local_38 | 0x20,auStack_36);
        local_54 = (ushort *)0x10;
        local_58 = auStack_30;
        RTW_BUF_DUMP_SEL(4,0,"key-0: ");
        local_54 = (ushort *)0x10;
        local_58 = puVar5;
        RTW_BUF_DUMP_SEL(4,0,"key-1: ");
      }
      rtw_camid_set(param_1,param_3);
      if (iVar2 == 0) {
        return;
      }
    }
    if ((local_50 & 0x200) == 0) {
      local_58 = auStack_48;
      rtw_sec_write_cam_ent(param_1,param_2,local_50,auStack_4e);
      local_58 = auStack_48;
      write_cam_cache(param_1,param_2,local_50,auStack_4e);
    }
    else {
      local_58 = auStack_48;
      rtw_sec_write_cam_ent(param_1,param_2,local_50,auStack_4e);
      local_58 = auStack_48;
      write_cam_cache(param_1,param_2,local_50,auStack_4e);
      uVar3 = (int)param_2 + 1U & 0xff;
      local_58 = &local_38;
      rtw_sec_write_cam_ent(param_1,uVar3,local_50 | 0x20,auStack_4e);
      local_58 = &local_38;
      write_cam_cache(param_1,uVar3,local_50 | 0x20,auStack_4e);
      local_54 = (ushort *)0x10;
      local_58 = auStack_48;
      RTW_BUF_DUMP_SEL(4,0,"key-0: ");
      local_54 = (ushort *)0x10;
      local_58 = &local_38;
      RTW_BUF_DUMP_SEL(4,0,"key-1: ");
    }
    rtw_camid_set(param_1,param_2);
  }
  return;
}
