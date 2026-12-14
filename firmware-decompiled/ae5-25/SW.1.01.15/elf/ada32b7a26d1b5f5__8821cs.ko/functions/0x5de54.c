// 功能：实现 process_p2p_group_negotation_req：解析输入并执行相应处理流程；调用 rtw_get_wps_ie、printk、_rtw_memcmp、rtw_get_wps_attr_content、_rtw_memcpy，使用字符串 "%s%sRTW: [%s] WPS IE not Found!! "，根据条件分支处理，包含循环遍历。
// 名称：process_p2p_group_negotation_req
// 地址：0x5de54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 process_p2p_group_negotation_req(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_18c;
  byte local_17b;
  undefined1 auStack_17a [2];
  int local_178;
  uint local_174;
  undefined2 local_16e;
  undefined2 local_16c;
  undefined1 local_16a;
  undefined2 local_169;
  undefined2 local_167;
  undefined1 local_165;
  undefined4 local_164;
  undefined1 auStack_160 [96];
  undefined4 local_100;
  undefined1 auStack_fc [96];
  uint local_9c;
  undefined1 auStack_98 [96];
  undefined4 local_38;
  ushort local_32;
  undefined4 local_30;
  int local_2c [2];

  iVar7 = *param_1;
  local_2c[0] = 0;
  local_30 = 0;
  local_32 = 0;
  local_38 = 0;
  param_2 = param_2 + 8;
  iVar8 = param_3 + -8;
  iVar3 = rtw_get_wps_ie(param_2,iVar8,0,&local_30);
  if (iVar3 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] WPS IE not Found!!\n",&_LC0,&_LC0,"process_p2p_group_negotation_req");
    }
    if (param_1[0xbb] == 0xb) {
      local_18c = 2;
    }
    else {
      param_1[0xbb] = 0xb;
      local_18c = 2;
    }
  }
  else {
    iVar9 = (int)param_1 + 0xe6;
    iVar4 = _rtw_memcmp(iVar9,&_LC51,3);
    if (iVar4 != 0) {
      local_38 = 2;
      rtw_get_wps_attr_content(iVar3,local_30,0x1012,&local_32,&local_38);
      local_32 = local_32 << 8 | local_32 >> 8;
      if (local_32 == 1) {
        _rtw_memcpy(iVar9,&_LC18,3);
      }
      else {
        if (local_32 == 5) {
          puVar5 = &_LC21;
        }
        else {
          puVar5 = &_LC20;
        }
        _rtw_memcpy(iVar9,puVar5,3);
      }
    }
    iVar3 = rtw_get_p2p_ie(param_2,iVar8,0,local_2c);
    if (iVar3 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] P2P IE not Found!!\n",&_LC0,&_LC0,"process_p2p_group_negotation_req");
      }
      if (param_1[0xbb] != 0xb) {
        param_1[0xbb] = 0xb;
      }
      local_18c = 2;
    }
    else {
      local_18c = 0;
      do {
        local_17b = 0;
        local_164 = 0;
        memset(auStack_160,0,0x60);
        local_174 = 0;
        local_100 = 0;
        memset(auStack_fc,0,0x60);
        local_9c = 0;
        memset(auStack_98,0,0x60);
        local_16e = 0;
        local_16c = 0;
        local_16a = 0;
        if (param_1[0xbb] != 9) {
          param_1[0xbb] = 9;
        }
        local_178 = 2;
        rtw_get_p2p_attr_content(iVar3,local_2c[0],2,auStack_17a,&local_178);
        local_178 = 1;
        iVar4 = rtw_get_p2p_attr_content(iVar3,local_2c[0],4,&local_17b,&local_178);
        if (iVar4 != 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [%s] GO Intent = %d, tie = %d\n",&_LC0,&_LC0,
                   "process_p2p_group_negotation_req",local_17b >> 1,local_17b & 1);
          }
          *(byte *)((int)param_1 + 799) = local_17b;
          bVar1 = *(byte *)((int)param_1 + 0x312);
          if (bVar1 == local_17b >> 1) {
            if (bVar1 == 0xf) {
              _rtw_p2p_set_role(param_1,1);
              local_18c = 9;
            }
            else {
              if ((local_17b & 1) == 0) {
                uVar6 = 3;
              }
              else {
                uVar6 = 2;
              }
              _rtw_p2p_set_role(param_1,uVar6);
            }
          }
          else {
            if (local_17b >> 1 < bVar1) {
              uVar6 = 3;
            }
            else {
              uVar6 = 2;
            }
            _rtw_p2p_set_role(param_1,uVar6);
          }
          if (param_1[0xb9] == 3) {
            _rtw_memcpy((int)param_1 + 0x2ae,param_1 + 0xbc,6);
            _rtw_memcpy(param_1 + 0xad,(int)param_1 + 0x349,*(undefined1 *)((int)param_1 + 0x369));
          }
        }
        local_178 = 5;
        iVar4 = rtw_get_p2p_attr_content(iVar3,local_2c[0],6,&local_16e,&local_178);
        if ((iVar4 != 0) && (local_178 == 5)) {
          *(undefined1 *)((int)param_1 + 0x2ad) = local_16a;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) listen channel :%u\n",&_LC0,&_LC0,
                 "process_p2p_group_negotation_req",*(undefined4 *)(iVar7 + 0x46a4),
                 *(undefined1 *)((int)param_1 + 0x2ad));
        }
        local_178 = 6;
        iVar4 = rtw_get_p2p_attr_content(iVar3,local_2c[0],9,(int)param_1 + 0x313,&local_178);
        if ((iVar4 != 0) && (local_178 != 6)) {
          _rtw_memset((int)param_1 + 0x313,0,6);
        }
        local_174 = 100;
        iVar4 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0xb,&local_164,&local_174);
        if (iVar4 != 0) {
          uVar6 = rtw_p2p_get_peer_ch_list(param_1,&local_164,local_174 & 0xff,&local_100);
          iVar4 = rtw_p2p_ch_inclusion(iVar7,&local_100,uVar6,&local_9c);
          if (iVar4 == 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [%s] No common channel in channel list!\n",&_LC0,&_LC0,
                     "process_p2p_group_negotation_req");
            }
            if (param_1[0xbb] != 0xb) {
              param_1[0xbb] = 0xb;
            }
            local_18c = 7;
            break;
          }
          if ((param_1[0xb9] == 3) &&
             (iVar9 = rtw_p2p_is_channel_list_ok
                                (*(undefined1 *)((int)param_1 + 0x301),&local_9c,iVar4), iVar9 == 0)
             ) {
            local_169 = 0;
            local_167 = 0;
            local_165 = 0;
            local_178 = 5;
            iVar9 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0x11,&local_169,&local_178);
            if (iVar9 == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = local_165;
            }
            iVar4 = rtw_p2p_is_channel_list_ok(uVar2,&local_9c,iVar4);
            if (iVar4 == 0) {
              *(undefined1 *)((int)param_1 + 0x301) = (undefined1)local_9c;
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: [%s] Change op ch to %02x\n",&_LC0,&_LC0,
                       "process_p2p_group_negotation_req",local_9c & 0xff);
              }
            }
            else {
              *(undefined1 *)((int)param_1 + 0x301) = uVar2;
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: [%s] Change op ch to %02x as peer\'s\n",&_LC0,&_LC0,
                       "process_p2p_group_negotation_req",uVar2);
              }
            }
          }
        }
        iVar3 = rtw_get_p2p_ie(local_2c[0] + iVar3,(iVar8 - local_2c[0]) - (iVar3 - param_2),0,
                               local_2c);
      } while (iVar3 != 0);
    }
    if (param_1[0xe4] == 0) {
      if (param_1[0xbb] == 0x16) {
        local_18c = 1;
      }
      else {
        param_1[0xbb] = 0x16;
        local_18c = 1;
      }
    }
    else {
      rtw_process_wfd_ies(iVar7,param_2,param_3 - 8U & 0xff,"process_p2p_group_negotation_req");
    }
  }
  return local_18c;
}
