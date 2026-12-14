// 功能：实现 rtw_p2p_check_frames：检查条件或比较数据并返回判断结果；调用 memset、printk、_rtw_memcmp、rtw_get_p2p_ie、rtw_get_p2p_attr_content，使用字符串 "%s%sRTW: RTW_%s:P2P_PRESENCE_REQUEST, dialogT…"，并访问全局量 LAB_0005cba8，按多分支选择处理路径。
// 名称：rtw_p2p_check_frames
// 地址：0x5ca72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_p2p_check_frames(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint uVar11;
  int *piVar12;
  undefined1 *local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  undefined1 auStack_a8 [124];
  undefined4 local_2c [2];

  local_2c[0] = 0;
  local_ac = 0;
  memset(auStack_a8,0,0x7c);
  if (*(char *)(param_2 + 0x18) != '\x04') {
    if (*(char *)(param_2 + 0x18) != '\x7f') {
      return 0xffffffff;
    }
    uVar2 = (uint)*(byte *)(param_2 + 0x1d);
    uVar7 = *(undefined1 *)(param_2 + 0x1e);
    switch(uVar2) {
    case 0:
      goto switchD_0005caa4_caseD_0;
    case 1:
      if (rtw_drv_log_level < 4) {
        return 1;
      }
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_PRESENCE_REQUEST, dialogToken=%d\n",&_LC0,&_LC0,puVar10,uVar7);
      return 1;
    case 2:
      if (rtw_drv_log_level < 4) {
        return 2;
      }
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_PRESENCE_RESPONSE, dialogToken=%d\n",&_LC0,&_LC0,puVar10,uVar7);
      return 2;
    case 3:
      if (rtw_drv_log_level < 4) {
        return 3;
      }
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_GO_DISC_REQUEST, dialogToken=%d\n",&_LC0,&_LC0,puVar10,uVar7);
      return 3;
    default:
      if (rtw_drv_log_level < 4) {
        return uVar2;
      }
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:OUI_Subtype=%d, dialogToken=%d\n",&_LC0,&_LC0,puVar10,uVar2,uVar7);
      return uVar2;
    }
  }
  if (*(char *)(param_2 + 0x19) != '\t') {
    return 0xffffffff;
  }
  iVar3 = _rtw_memcmp(param_2 + 0x1a,&P2P_OUI,4);
  if (iVar3 != 1) {
    return 0xffffffff;
  }
  uVar2 = (uint)*(byte *)(param_2 + 0x1e);
  cVar1 = *(char *)(param_2 + 0x1f);
  uVar4 = rtw_get_p2p_ie(param_2 + 0x20,param_3 + -0x20,0,local_2c);
  switch(uVar2) {
  case 0:
    iVar3 = rtw_get_p2p_attr_content(uVar4,local_2c[0],0x11,0,&local_b0);
    if (iVar3 == 0) {
      local_c0 = 0xffffffff;
    }
    else {
      local_c0 = (uint)*(byte *)(iVar3 + 4);
    }
    iVar3 = rtw_get_p2p_attr_content(uVar4,local_2c[0],6,0,&local_b0);
    if (iVar3 == 0) {
      local_bc = 0xffffffff;
    }
    else {
      local_bc = (uint)*(byte *)(iVar3 + 4);
    }
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],4,0,&local_b0);
    uVar8 = uVar2;
    if (pbVar6 != (byte *)0x0) {
      uVar8 = (uint)*pbVar6;
    }
    local_c4 = (undefined1 *)rtw_get_p2p_attr_content(uVar4,local_2c[0],9,0,&local_b0);
    if ((local_c4 != (undefined1 *)0x0) && (local_b0 != 6)) {
      local_c4 = (undefined1 *)0x0;
    }
    if (*(char *)(param_1 + 0x47a0) != cVar1) {
      *(undefined1 *)(param_1 + 0x478c) = 0xff;
      _rtw_memset(param_1 + 0x478d,0,6);
      _rtw_memset(param_1 + 0x4793,0,6);
      _rtw_memset(param_1 + 0x4799,0,6);
      *(undefined1 *)(param_1 + 0x479f) = 0xff;
      *(undefined1 *)(param_1 + 0x47a0) = 0;
      *(undefined1 *)(param_1 + 0x47a1) = 0xff;
      *(undefined1 *)(param_1 + 0x47a2) = 0xff;
      *(undefined1 *)(param_1 + 0x47a3) = 0;
      *(undefined1 *)(param_1 + 0x47a4) = 0;
      *(undefined1 *)(param_1 + 0x47a5) = 0xff;
      *(undefined1 *)(param_1 + 0x47a6) = 0;
      *(undefined1 *)(param_1 + 0x47a7) = 0;
    }
    if (param_4 == 0) {
      _rtw_memcpy(param_1 + 0x4793,param_2 + 10,6);
      iVar3 = param_1 + 0x4799;
      if (local_c4 != (undefined1 *)0x0) goto LAB_0005cba8;
LAB_0005cd2a:
      *(bool *)(param_1 + 0x479f) = param_4 != 0;
      *(char *)(param_1 + 0x47a0) = cVar1;
      *(char *)(param_1 + 0x47a3) = (char)local_c0;
      *(char *)(param_1 + 0x47a4) = (char)local_bc;
      *(char *)(param_1 + 0x47a2) = (char)uVar8;
      *(undefined1 *)(param_1 + 0x478c) = 0;
      dump_p2p_attr_ch_list(uVar4,local_2c[0],&local_ac,0x80);
    }
    else {
      _rtw_memcpy(param_1 + 0x4793,param_2 + 4,6);
      iVar3 = param_1 + 0x478d;
      if (local_c4 == (undefined1 *)0x0) goto LAB_0005cd2a;
LAB_0005cba8:
      _rtw_memcpy(iVar3,local_c4,6);
      *(bool *)(param_1 + 0x479f) = param_4 != 0;
      *(char *)(param_1 + 0x47a0) = cVar1;
      *(char *)(param_1 + 0x47a3) = (char)local_c0;
      *(char *)(param_1 + 0x47a4) = (char)local_bc;
      *(char *)(param_1 + 0x47a2) = (char)uVar8;
      *(undefined1 *)(param_1 + 0x478c) = 0;
      dump_p2p_attr_ch_list(uVar4,local_2c[0],&local_ac,0x80);
    }
    if (3 < rtw_drv_log_level) {
      puVar9 = &_LC29;
      puVar10 = &_LC30;
      if ((uVar8 & 1) == 0) {
        puVar10 = &_LC31;
      }
      piVar12 = &local_ac;
      if (param_4 == 1) {
        puVar9 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_GO_NEGO_REQ, dialogToken=%d, intent:%u%s, listen_ch:%d, op_ch:%d, ch_list:%s"
             ,&_LC0,&_LC0,puVar9,cVar1,uVar8 >> 1,puVar10,local_bc,local_c0,piVar12);
      if (local_c4 != (undefined1 *)0x0) {
        if (rtw_drv_log_level < 4) {
          return uVar2;
        }
        printk(&_LC33,*local_c4,local_c4[1],local_c4[2],local_c4[3],local_c4[4],local_c4[5],local_bc
               ,local_c0,piVar12);
      }
      if (3 < rtw_drv_log_level) {
        printk(&_LC34);
      }
    }
    break;
  case 1:
    iVar3 = rtw_get_p2p_attr_content(uVar4,local_2c[0],0x11,0,&local_b0);
    if (iVar3 == 0) {
      local_c4 = (undefined1 *)0xffffffff;
    }
    else {
      local_c4 = (undefined1 *)(uint)*(byte *)(iVar3 + 4);
    }
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],4,0,&local_b0);
    uVar8 = 0;
    if (pbVar6 != (byte *)0x0) {
      uVar8 = (uint)*pbVar6;
    }
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],0,0,&local_b0);
    if (pbVar6 == (byte *)0x0) {
      local_c0 = 0xffffffff;
    }
    else {
      local_c0 = (uint)*pbVar6;
    }
    puVar5 = (undefined1 *)rtw_get_p2p_attr_content(uVar4,local_2c[0],9,0,&local_b0);
    if ((puVar5 != (undefined1 *)0x0) && (local_b0 != 6)) {
      puVar5 = (undefined1 *)0x0;
    }
    if ((*(char *)(param_1 + 0x47a0) == cVar1) && (*(char *)(param_1 + 0x478c) == '\0')) {
      iVar3 = param_2 + 4;
      if (param_4 == 0) {
        iVar3 = param_2 + 10;
      }
      iVar3 = _rtw_memcmp(param_1 + 0x4793,iVar3,6);
      if (iVar3 == 1) {
        if (puVar5 != (undefined1 *)0x0) {
          iVar3 = param_1 + 0x478d;
          if (param_4 == 0) {
            iVar3 = param_1 + 0x4799;
          }
          _rtw_memcpy(iVar3,puVar5,6);
        }
        if (local_c0 == 0xffffffff) {
          *(undefined1 *)(param_1 + 0x47a1) = 0xff;
          *(char *)(param_1 + 0x47a6) = (char)local_c4;
          *(char *)(param_1 + 0x47a5) = (char)uVar8;
          *(undefined1 *)(param_1 + 0x478c) = 1;
        }
        else {
          *(char *)(param_1 + 0x47a1) = (char)local_c0;
          *(char *)(param_1 + 0x47a6) = (char)local_c4;
          *(char *)(param_1 + 0x47a5) = (char)uVar8;
          *(undefined1 *)(param_1 + 0x478c) = 1;
          if (local_c0 == 0) goto LAB_0005cde0;
        }
        *(undefined1 *)(param_1 + 0x47a0) = 0;
      }
    }
LAB_0005cde0:
    dump_p2p_attr_ch_list(uVar4,local_2c[0],&local_ac,0x80);
    if (rtw_drv_log_level < 4) {
      if (puVar5 == (undefined1 *)0x0) goto LAB_0005cf30;
    }
    else {
      puVar9 = &_LC29;
      puVar10 = &_LC30;
      if ((uVar8 & 1) == 0) {
        puVar10 = &_LC31;
      }
      piVar12 = &local_ac;
      if (param_4 == 1) {
        puVar9 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_GO_NEGO_RESP, dialogToken=%d, intent:%u%s, status:%d, op_ch:%d, ch_list:%s"
             ,&_LC0,&_LC0,puVar9,cVar1,uVar8 >> 1,puVar10,local_c0,local_c4,piVar12);
      if (puVar5 != (undefined1 *)0x0) {
        if (rtw_drv_log_level < 4) goto LAB_0005ce02;
        printk(&_LC33,*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5],local_c0,local_c4,
               piVar12);
      }
LAB_0005cf30:
      if (3 < rtw_drv_log_level) {
        printk(&_LC34);
      }
    }
LAB_0005ce02:
    if (param_4 == 0) {
      *(undefined1 *)(param_1 + 0x4778) = 0;
    }
    break;
  case 2:
    iVar3 = rtw_get_p2p_attr_content(uVar4,local_2c[0],0x11,0,&local_b0);
    uVar8 = 0xffffffff;
    if (iVar3 != 0) {
      uVar8 = (uint)*(byte *)(iVar3 + 4);
    }
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],0,0,&local_b0);
    uVar11 = 0xffffffff;
    if (pbVar6 != (byte *)0x0) {
      uVar11 = (uint)*pbVar6;
    }
    if ((*(char *)(param_1 + 0x47a0) == cVar1) && (*(char *)(param_1 + 0x478c) == '\x01')) {
      iVar3 = param_2 + 4;
      if (param_4 == 0) {
        iVar3 = param_2 + 10;
      }
      iVar3 = _rtw_memcmp(param_1 + 0x4793,iVar3,6);
      if (iVar3 == 1) {
        *(char *)(param_1 + 0x47a1) = (char)uVar11;
        if (uVar8 == 0xffffffff) {
          uVar7 = 0;
        }
        else {
          uVar7 = (undefined1)uVar8;
        }
        *(undefined1 *)(param_1 + 0x47a7) = uVar7;
        *(undefined1 *)(param_1 + 0x478c) = 2;
        *(undefined1 *)(param_1 + 0x47a0) = 0;
      }
    }
    dump_p2p_attr_ch_list(uVar4,local_2c[0],&local_ac,0x80);
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_GO_NEGO_CONF, dialogToken=%d, status:%d, op_ch:%d, ch_list:%s\n",
             &_LC0,&_LC0,puVar10,cVar1,uVar11,uVar8,&local_ac);
    }
    break;
  case 3:
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],0x12,0,&local_b0);
    if (pbVar6 == (byte *)0x0) {
      local_c0 = 0xffffffff;
    }
    else {
      local_c0 = (uint)*pbVar6;
    }
    iVar3 = rtw_get_p2p_attr_content(uVar4,local_2c[0],0x11,0,&local_b0);
    if (iVar3 == 0) {
      local_c4 = (undefined1 *)0xffffffff;
    }
    else {
      local_c4 = (undefined1 *)(uint)*(byte *)(iVar3 + 4);
    }
    puVar5 = (undefined1 *)rtw_get_p2p_attr_content(uVar4,local_2c[0],7,0,&local_b0);
    if ((puVar5 != (undefined1 *)0x0) && (local_b0 != 6)) {
      puVar5 = (undefined1 *)0x0;
    }
    if (*(char *)(param_1 + 0x4787) != cVar1) {
      *(undefined1 *)(param_1 + 0x4779) = 0xff;
      _rtw_memset(param_1 + 0x477a,0,6);
      _rtw_memset(param_1 + 0x4780,0,6);
      *(undefined1 *)(param_1 + 0x4786) = 0xff;
      *(undefined1 *)(param_1 + 0x4787) = 0;
      *(undefined1 *)(param_1 + 0x4788) = 0;
      *(undefined1 *)(param_1 + 0x4789) = 0xff;
      *(undefined1 *)(param_1 + 0x478a) = 0;
      *(undefined1 *)(param_1 + 0x478b) = 0;
    }
    iVar3 = param_2 + 4;
    if (param_4 == 0) {
      iVar3 = param_2 + 10;
    }
    _rtw_memcpy(param_1 + 0x477a,iVar3,6);
    if (puVar5 != (undefined1 *)0x0) {
      _rtw_memcpy(param_1 + 0x4780,puVar5,6);
    }
    *(bool *)(param_1 + 0x4786) = param_4 != 0;
    *(char *)(param_1 + 0x4787) = cVar1;
    if (local_c0 == 0xffffffff) {
      uVar7 = 0;
    }
    else {
      uVar7 = (undefined1)local_c0;
    }
    *(undefined1 *)(param_1 + 0x4788) = uVar7;
    *(char *)(param_1 + 0x478a) = (char)local_c4;
    *(undefined1 *)(param_1 + 0x4779) = 0;
    dump_p2p_attr_ch_list(uVar4,local_2c[0],&local_ac,0x80);
    if (rtw_drv_log_level < 4) {
      if (puVar5 != (undefined1 *)0x0) {
        return uVar2;
      }
    }
    else {
      puVar10 = &_LC29;
      piVar12 = &local_ac;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_INVIT_REQ, dialogToken=%d, flags:0x%02x, op_ch:%d, ch_list:%s",
             &_LC0,&_LC0,puVar10,cVar1,local_c0,local_c4,piVar12);
      if (puVar5 != (undefined1 *)0x0) {
        if (rtw_drv_log_level < 4) {
          return uVar2;
        }
        printk(&_LC38,*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5],piVar12);
      }
    }
    if (3 < rtw_drv_log_level) {
      printk(&_LC34);
    }
    break;
  case 4:
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],0,0,&local_b0);
    uVar8 = 0xffffffff;
    if (pbVar6 != (byte *)0x0) {
      uVar8 = (uint)*pbVar6;
    }
    iVar3 = rtw_get_p2p_attr_content(uVar4,local_2c[0],0x11,0,&local_b0);
    if (iVar3 == 0) {
      local_c4 = (undefined1 *)0xffffffff;
    }
    else {
      local_c4 = (undefined1 *)(uint)*(byte *)(iVar3 + 4);
    }
    puVar5 = (undefined1 *)rtw_get_p2p_attr_content(uVar4,local_2c[0],7,0,&local_b0);
    if ((puVar5 != (undefined1 *)0x0) && (local_b0 != 6)) {
      puVar5 = (undefined1 *)0x0;
    }
    if ((*(char *)(param_1 + 0x4787) == cVar1) && (*(char *)(param_1 + 0x4779) == '\0')) {
      iVar3 = param_2 + 4;
      if (param_4 == 0) {
        iVar3 = param_2 + 10;
      }
      iVar3 = _rtw_memcmp(param_1 + 0x477a,iVar3,6);
      if (iVar3 == 1) {
        *(char *)(param_1 + 0x4789) = (char)uVar8;
        *(char *)(param_1 + 0x478b) = (char)local_c4;
        *(undefined1 *)(param_1 + 0x4779) = 1;
        *(undefined1 *)(param_1 + 0x4787) = 0;
      }
    }
    dump_p2p_attr_ch_list(uVar4,local_2c[0],&local_ac,0x80);
    if (rtw_drv_log_level < 4) {
      if (puVar5 != (undefined1 *)0x0) {
        return uVar2;
      }
    }
    else {
      puVar10 = &_LC29;
      piVar12 = &local_ac;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_INVIT_RESP, dialogToken=%d, status:%d, op_ch:%d, ch_list:%s",&_LC0
             ,&_LC0,puVar10,cVar1,uVar8,local_c4,piVar12);
      if (puVar5 != (undefined1 *)0x0) {
        if (rtw_drv_log_level < 4) {
          return uVar2;
        }
        printk(&_LC38,*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5],piVar12);
      }
    }
    if (3 < rtw_drv_log_level) {
      printk(&_LC34);
    }
    break;
  case 5:
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_DEVDISC_REQ, dialogToken=%d\n",&_LC0,&_LC0,puVar10,cVar1);
    }
    break;
  case 6:
    pbVar6 = (byte *)rtw_get_p2p_attr_content(uVar4,local_2c[0],0,0,&local_b0);
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC28;
      if (param_4 != 1) {
        puVar10 = &_LC29;
      }
      if (pbVar6 == (byte *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = (uint)*pbVar6;
      }
      printk("%s%sRTW: RTW_%s:P2P_DEVDISC_RESP, dialogToken=%d, status:%d\n",&_LC0,&_LC0,puVar10,
             cVar1,uVar8);
    }
    break;
  case 7:
    local_b4 = 0;
    local_b0 = 0;
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_PROVISION_DISC_REQ, dialogToken=%d\n",&_LC0,&_LC0,puVar10,cVar1);
    }
    *(undefined1 *)(param_1 + 0x4778) = 0;
    iVar3 = rtw_get_p2p_ie(param_2 + 0x20,param_3 + -0x20,0,&local_b4);
    if (iVar3 != 0) {
      iVar3 = rtw_get_p2p_attr_content(iVar3,local_b4,0xf,0,&local_b0);
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x4778) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x4778) = 0;
      }
    }
    break;
  case 8:
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:P2P_PROVISION_DISC_RESP, dialogToken=%d\n",&_LC0,&_LC0,puVar10,cVar1);
    }
    break;
  default:
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC29;
      if (param_4 == 1) {
        puVar10 = &_LC28;
      }
      printk("%s%sRTW: RTW_%s:OUI_Subtype=%d, dialogToken=%d\n",&_LC0,&_LC0,puVar10,uVar2,cVar1);
    }
  }
  return uVar2;
switchD_0005caa4_caseD_0:
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  puVar10 = &_LC29;
  if (param_4 == 1) {
    puVar10 = &_LC28;
  }
  printk("%s%sRTW: RTW_%s:P2P_NOTICE_OF_ABSENCE, dialogToken=%d\n",&_LC0,&_LC0,puVar10,uVar7);
  return 0;
}
