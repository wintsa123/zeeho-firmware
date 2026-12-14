// 功能：实现 issue_action_BSSCoexistPacket：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、printk、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: %s "，根据条件分支处理，包含循环遍历。
// 名称：issue_action_BSSCoexistPacket
// 地址：0x3521c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_action_BSSCoexistPacket(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 *local_c8 [3];
  undefined4 local_bc;
  int local_b8;
  char local_b2 [120];
  char local_3a [22];

  local_3a[0] = '\0';
  local_3a[1] = '\0';
  local_3a[2] = '\0';
  local_3a[3] = '\0';
  local_3a[4] = '\0';
  local_3a[5] = '\0';
  local_3a[6] = '\0';
  local_3a[7] = '\0';
  local_3a[8] = '\0';
  local_3a[9] = '\0';
  local_3a[10] = '\0';
  local_3a[0xb] = '\0';
  local_3a[0xc] = '\0';
  local_3a[0xd] = '\0';
  local_3a[0xe] = '\0';
  local_3a[0xf] = '\0';
  if ((((*(int *)(param_1 + 0x570) != 0) || (*(int *)(param_1 + 0x56c) != 0)) &&
      (*(char *)(param_1 + 0xb20) != '\x01')) &&
     (iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670), iVar2 == 0))
  {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC1,&_LC1,"issue_action_BSSCoexistPacket");
    }
    local_3a[0x11] = 4;
    local_3a[0x10] = 0;
    iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098);
    if (iVar2 != 0) {
      update_mgntframe_attrib(param_1,iVar2 + 8);
      _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
      iVar6 = *(int *)(iVar2 + 0xd8);
      *(undefined2 *)(iVar6 + 0x30) = 0;
      uVar3 = get_my_bssid(param_1 + 0xb86);
      _rtw_memcpy(iVar6 + 0x34,uVar3,6);
      _rtw_memcpy(iVar6 + 0x3a,param_1 + 0x47c8,6);
      uVar3 = get_my_bssid(param_1 + 0xb86);
      _rtw_memcpy(iVar6 + 0x40,uVar3,6);
      *(ushort *)(iVar6 + 0x46) = *(ushort *)(iVar6 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
      ;
      *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      *(ushort *)(iVar6 + 0x30) = *(ushort *)(iVar6 + 0x30) & 0xff03 | 0xd0;
      puVar1 = (undefined4 *)(iVar2 + 0x18);
      *puVar1 = 0x18;
      uVar3 = rtw_set_fixed_ie(iVar6 + 0x48,1,local_3a + 0x11,puVar1);
      uVar3 = rtw_set_fixed_ie(uVar3,1,local_3a + 0x10,puVar1);
      local_b8 = CONCAT31(local_b8._1_3_,4);
      local_c8[0] = puVar1;
      local_bc = rtw_set_ie(uVar3,0x48,1,&local_b8);
      _rtw_memset(local_b2,0,0x78);
      if (0 < *(int *)(param_1 + 0x56c)) {
        *(int *)(((uint)local_c8 & 0xffffe000) + 4) =
             *(int *)(((uint)local_c8 & 0xffffe000) + 4) + 0x200;
        piVar7 = (int *)*(int *)(param_1 + 0x60);
        while (iVar6 = rtw_end_of_queue_search(param_1 + 0x60,piVar7), iVar6 != 1) {
          iVar8 = *piVar7;
          iVar6 = rtw_get_ie((int)piVar7 + 0x101,0x2d,&local_b8,*(int *)((int)piVar7 + 0xf1) + -0xc)
          ;
          if (((iVar6 == 0) || (local_b8 == 0)) &&
             ((*(int *)((int)piVar7 + 0xd1) - 1U < 0xe &&
              (local_b2[*(int *)((int)piVar7 + 0xd1)] = '\x01', local_b2[0] == '\0')))) {
            local_b2[0] = '\x01';
          }
          piVar7 = (int *)iVar8;
        }
        __local_bh_enable_ip(0x353ec,0x200);
        pcVar9 = local_b2 + 1;
        iVar6 = 8;
        uVar3 = local_bc;
        do {
          if (pcVar9[-1] == '\x01') {
            local_3a[0] = '\b' - (char)iVar6;
            iVar8 = 1;
            iVar5 = 1;
            pcVar4 = pcVar9;
            do {
              bVar10 = iVar8 == 0xf;
              if (iVar8 < 0x10) {
                bVar10 = *pcVar4 == '\x01';
              }
              if (bVar10) {
                local_3a[iVar8] = (char)iVar5;
                iVar8 = iVar8 + 1;
              }
              iVar5 = iVar5 + 1;
              pcVar4 = pcVar4 + 1;
            } while (iVar5 != 0xf);
            local_c8[0] = puVar1;
            uVar3 = rtw_set_ie(uVar3,0x49,iVar8,local_3a);
          }
          pcVar9 = pcVar9 + 0xf;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
      dump_mgntframe(param_1,iVar2);
    }
  }
  return;
}
