// 功能：实现 linked_status_chk：处理相关业务逻辑；调用 is_client_associated_to_ap、is_client_associated_to_ibss、_rtw_init_listhead、rtw_end_of_queue_search、chk_adhoc_peer_is_alive，使用字符串 "%s%sRTW: %s(%s) ibss expire %02x:%02x:%02x:%0…"，并访问全局量 LAB_00038764，根据条件分支处理。
// 名称：linked_status_chk
// 地址：0x38712
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void linked_status_chk(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  uint local_40;
  undefined4 local_3c;
  char local_32;
  undefined1 local_31;
  int *local_30 [3];

  if (*(char *)(param_1 + 0x2af5) == '\x01') {
    return;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x40000000) != 0) {
    return;
  }
  local_58 = param_2;
  iVar1 = is_client_associated_to_ap();
  if (iVar1 == 0) {
    iVar1 = is_client_associated_to_ibss(param_1);
    if (iVar1 == 0) {
      return;
    }
    _rtw_init_listhead(local_30);
    *(int *)(((uint)&local_78 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_78 & 0xffffe000) + 4) + 0x200;
    piVar9 = (int *)(param_1 + 0x13c8);
    do {
      piVar6 = (int *)*piVar9;
      while (iVar1 = rtw_end_of_queue_search(piVar9,piVar6), iVar1 == 0) {
        iVar1 = *piVar6;
        if (((((piVar6[6] & 0xffff00U) != 0xffff00) || (*(char *)((int)piVar6 + 0x1b) != -1)) ||
            (*(short *)(piVar6 + 7) != -1)) || (*(char *)((int)piVar6 + 0x1e) != -1)) {
          iVar2 = chk_adhoc_peer_is_alive(piVar6 + -2);
          if ((iVar2 == 0) && (piVar6[0x2f4] != 0)) {
            iVar2 = piVar6[0x2f4] + -1;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x14e0);
          }
          piVar6[0x2f4] = iVar2;
          if (iVar2 == 0) {
            iVar2 = (int)(piVar6 + -2);
            piVar5 = (int *)piVar6[-1];
            iVar8 = piVar6[-2];
            *(int **)(iVar8 + 4) = piVar5;
            *piVar5 = iVar8;
            piVar6[-2] = iVar2;
            piVar6[-1] = iVar2;
            rtw_list_insert_tail(iVar2,local_30);
          }
        }
        piVar6 = (int *)iVar1;
      }
      piVar9 = piVar9 + 2;
    } while (piVar9 != (int *)(param_1 + 0x14c8));
    __local_bh_enable_ip(0x38a10,0x200);
    iVar1 = local_58;
    piVar9 = local_30[0];
    while (iVar2 = rtw_end_of_queue_search(local_30,piVar9), iVar2 == 0) {
      piVar5 = (int *)*piVar9;
      piVar6 = (int *)piVar9[1];
      piVar5[1] = (int)piVar6;
      *piVar6 = (int)piVar5;
      *piVar9 = (int)piVar9;
      piVar9[1] = (int)piVar9;
      if (3 < rtw_drv_log_level) {
        local_60 = (uint)*(byte *)((int)piVar9 + 0x26);
        local_64 = (uint)*(byte *)((int)piVar9 + 0x25);
        local_68 = (uint)*(byte *)(piVar9 + 9);
        local_6c = (uint)*(byte *)((int)piVar9 + 0x23);
        local_70 = (uint)*(byte *)((int)piVar9 + 0x22);
        local_74 = (uint)*(byte *)((int)piVar9 + 0x21);
        local_78 = *(undefined4 *)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) ibss expire %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
               "linked_status_chk");
      }
      local_78 = 0;
      report_del_sta_event(param_1,(int)piVar9 + 0x21,0xffff,iVar1 != 0);
      piVar9 = piVar5;
    }
    return;
  }
  uVar11 = *(uint *)(param_1 + 0x14e4);
  if (*(int *)(param_1 + 0x43e4) == 0) {
    if (local_58 != 0) {
      local_54 = 0x1d;
      goto LAB_00038764;
    }
    local_54 = 7;
LAB_00038b12:
    iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0xb8a);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x43e4);
    local_4c = chk_ap_is_alive(param_1,iVar1);
    local_50 = (uint)(local_4c != 0);
    iVar8 = *(int *)(iVar1 + 0x4b8);
    iVar10 = *(int *)(iVar1 + 0x4bc);
    local_48 = *(int *)(iVar1 + 0x4b0);
    iStack_44 = *(int *)(iVar1 + 0x4b4);
    uVar7 = (uint)(iVar10 != iStack_44 || iVar8 != local_48);
    if ((*(char *)(param_1 + 0xf88) == '\0') ||
       (local_4c != 0 && (iVar10 != iStack_44 || iVar8 != local_48))) goto LAB_000387a0;
    local_32 = '\0';
    local_31 = 0;
    local_30[0] = (int *)((uint)local_30[0] & 0xffffff00);
    iVar3 = rtw_mi_get_ch_setting_union(param_1,&local_32,&local_31,local_30);
    if ((iVar3 != 0) && (*(char *)(param_1 + 0x710) == local_32)) {
      uVar4 = rtw_get_oper_ch(param_1);
      if (*(byte *)(param_1 + 0x710) == uVar4) {
        local_3c = 0;
        local_40 = 0;
        local_58 = 0;
      }
      else {
        local_58 = rtw_get_oper_ch(param_1);
        local_40 = rtw_get_oper_bw(param_1);
        local_3c = rtw_get_oper_choffset(param_1);
        set_channel_bwmode(param_1,local_32,(uint)local_30[0] & 0xff,local_31);
      }
      if (local_4c == 0) {
        local_70 = 1;
        local_74 = 3;
        local_78 = 0;
        issue_probereq_ex(param_1,param_1 + 0xb92,iVar1 + 0x21);
        if (iVar10 == iStack_44 && iVar8 == local_48) {
          *(int *)(param_1 + 0xa68) = *(int *)(param_1 + 0xa68) + 1;
        }
LAB_00038864:
        iVar8 = rtw_mi_check_fwstate(param_1,0x800);
        if (iVar8 == 0) {
          local_78 = 1;
          uVar7 = issue_nulldata(param_1,iVar1 + 0x21,0,3);
        }
        else {
          local_78 = 1;
          uVar7 = issue_nulldata(param_1,iVar1 + 0x21,1,3);
        }
        if (uVar7 == 1 && iVar2 == 0) {
          local_50 = 1;
        }
      }
      else {
        iVar8 = *(int *)(param_1 + 0xa68);
        *(int *)(param_1 + 0xa68) = iVar8 + 1;
        if ((iVar8 == local_54) || (local_4c == 0)) goto LAB_00038864;
        local_50 = 1;
      }
      if (local_58 != 0) {
        set_channel_bwmode(param_1,local_58,local_3c,local_40 & 0xffff);
      }
    }
LAB_00038ae8:
    if (local_50 != 0) goto LAB_00038af0;
LAB_000387ca:
    uVar4 = *(int *)(param_1 + 0xf68) + 1;
    *(uint *)(param_1 + 0xf68) = uVar4;
    if (uVar11 < uVar4) {
LAB_000387da:
      if (rtw_drv_log_level != 0) {
        local_78 = *(undefined4 *)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) disconnect or roaming\n",&_LC1,&_LC1,"linked_status_chk");
      }
      receive_disconnect(param_1,param_1 + 0xb8a,0xffff,0);
      return;
    }
  }
  else {
    if (param_2 == 0) {
      local_54 = 3;
      goto LAB_00038b12;
    }
    local_54 = 0xf;
LAB_00038764:
    iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0xb8a);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = chk_ap_is_alive(param_1,iVar1);
    local_50 = (uint)(iVar2 != 0);
    if (*(int *)(iVar1 + 0x4bc) == *(int *)(iVar1 + 0x4b4) &&
        *(int *)(iVar1 + 0x4b8) == *(int *)(iVar1 + 0x4b0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
LAB_000387a0:
    iVar2 = param_1 + 0xb8a;
    if (local_50 != 1) {
      if (*(int *)(param_1 + 0xf68) == 0) {
        iVar8 = param_1 + 0xb92;
        uVar4 = (uint)(local_58 == 0);
        local_74 = 0;
        local_78 = 0;
        local_70 = uVar4;
        issue_probereq_ex(param_1,iVar8,iVar2,0);
        local_74 = 0;
        local_78 = 0;
        local_70 = uVar4;
        issue_probereq_ex(param_1,iVar8,iVar2,0);
        local_74 = 0;
        local_78 = 0;
        local_70 = uVar4;
        issue_probereq_ex(param_1,iVar8,iVar2,0);
      }
      if (uVar7 == 1) {
        uVar7 = *(int *)(param_1 + 0xf68) + 1;
        *(uint *)(param_1 + 0xf68) = uVar7;
        if (uVar11 < uVar7) goto LAB_000387da;
        goto LAB_00038c06;
      }
      iVar2 = *(int *)(param_1 + 0xa68);
      *(int *)(param_1 + 0xa68) = iVar2 + 1;
      if (iVar2 == local_54) goto LAB_00038ac4;
      goto LAB_000387ca;
    }
    if ((uVar7 != 1) &&
       (iVar2 = *(int *)(param_1 + 0xa68), *(int *)(param_1 + 0xa68) = iVar2 + 1, iVar2 == local_54)
       ) {
LAB_00038ac4:
      if ((local_58 == 0) && (iVar2 = rtw_mi_check_fwstate(param_1,0x800), iVar2 == 0)) {
        local_78 = 1;
        uVar7 = issue_nulldata(param_1,0);
      }
      else {
        local_78 = 0;
        uVar7 = issue_nulldata(param_1,0,1,0);
      }
      goto LAB_00038ae8;
    }
LAB_00038af0:
    *(undefined4 *)(param_1 + 0xf68) = 0;
  }
  if (uVar7 == 0) {
    __aeabi_uidivmod(*(undefined4 *)(param_1 + 0xa68),local_54 + 1);
    *(undefined4 *)(param_1 + 0xa68) = extraout_r1;
    return;
  }
LAB_00038c06:
  *(undefined4 *)(iVar1 + 0x4b8) = *(undefined4 *)(iVar1 + 0x4b0);
  *(undefined4 *)(iVar1 + 0x4bc) = *(undefined4 *)(iVar1 + 0x4b4);
  *(undefined4 *)(param_1 + 0xa68) = 0;
  return;
}
