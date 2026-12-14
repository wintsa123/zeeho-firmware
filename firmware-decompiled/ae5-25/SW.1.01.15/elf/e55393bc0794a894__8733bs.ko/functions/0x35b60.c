// 功能：实现 collect_bss_info：处理相关业务逻辑；调用 _rtw_memset、_rtw_memcpy、rtw_get_ie、printk、s，使用字符串 "%s%sRTW: marc: cannot find SSID for survey ev…"，并访问全局量 LAB_00035e50，根据条件分支处理。
// 名称：collect_bss_info
// 地址：0x35b60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 collect_bss_info(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int local_44;
  undefined4 local_3c;
  int local_38;
  int local_34;
  byte local_30;
  int local_2c [2];

  puVar7 = *(ushort **)(param_2 + 0xb0);
  iVar10 = *(int *)(param_1 + 0x44f0);
  local_2c[0] = *(int *)(param_2 + 0xa8) + -0x18;
  if (0x300 < local_2c[0]) {
    return 0;
  }
  _rtw_memset(param_3,0,0x394);
  uVar6 = *puVar7 & 0xfc;
  if (uVar6 == 0x80) {
    *(undefined1 *)((int)param_3 + 10) = 2;
    iVar11 = 0xc;
  }
  else if (uVar6 == 0x50) {
    *(undefined1 *)((int)param_3 + 10) = 3;
    iVar11 = 0xc;
  }
  else if (uVar6 == 0x40) {
    *(undefined1 *)((int)param_3 + 10) = 1;
    iVar11 = 0;
  }
  else {
    *(undefined1 *)((int)param_3 + 10) = 0;
    iVar11 = 0xc;
  }
  *param_3 = local_2c[0] + 0x94;
  param_3[0x22] = local_2c[0];
  piVar8 = param_3 + 0x23;
  _rtw_memcpy(piVar8,puVar7 + 0xc);
  param_3[0x16] = (int)*(char *)(param_2 + 0x8d);
  *(undefined1 *)((int)param_3 + 0x81) = *(undefined1 *)(param_2 + 0x6e);
  *(undefined1 *)(param_3 + 0x20) = *(undefined1 *)(param_2 + 0x8f);
  if (*(byte *)(param_2 + 0x54) < 3) {
    *(undefined1 *)((int)param_3 + 0x83) = 1;
  }
  else {
    *(undefined1 *)((int)param_3 + 0x83) = 0;
    if (*(char *)(iVar10 + 0x123e6) != '\0') {
      bVar4 = 0;
      do {
        *(undefined1 *)((int)param_3 + bVar4 + 0x84) = *(undefined1 *)(param_2 + (uint)bVar4 + 0x94)
        ;
        bVar4 = bVar4 + 1;
      } while (bVar4 < *(byte *)(iVar10 + 0x123e6));
    }
  }
  iVar9 = (int)piVar8 + iVar11;
  iVar10 = rtw_get_ie(iVar9,0,local_2c,param_3[0x22] - iVar11);
  if (iVar10 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: marc: cannot find SSID for survey event\n",&_LC1,&_LC1);
    return 0;
  }
  if (*(char *)(iVar10 + 1) == '\0') {
    *(undefined1 *)(param_3 + 3) = 0;
    *(undefined1 *)((int)param_3 + 0xd) = 0;
    *(undefined1 *)((int)param_3 + 0xe) = 0;
    *(undefined1 *)((int)param_3 + 0xf) = 0;
  }
  else {
    if (0x20 < local_2c[0]) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s()-%d: IE too long (%d) for survey event\n",&_LC1,&_LC1,"collect_bss_info",
             0x2d79,local_2c[0]);
      return 0;
    }
    _rtw_memcpy(param_3 + 4,iVar10 + 2);
    param_3[3] = (uint)*(byte *)(iVar10 + 1);
  }
  piVar12 = param_3 + 0x1c;
  _rtw_memset(piVar12,0,0x10);
  iVar10 = rtw_get_ie(iVar9,1,local_2c,param_3[0x22] - iVar11);
  if (iVar10 == 0) {
    local_44 = 0;
  }
  else {
    if (0x10 < local_2c[0]) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s()-%d: IE too long (%d) for survey event\n",&_LC1,&_LC1,"collect_bss_info",
             0x2d88,local_2c[0]);
      return 0;
    }
    _rtw_memcpy(piVar12,iVar10 + 2);
    local_44 = local_2c[0];
  }
  iVar10 = rtw_get_ie(iVar9,0x32,local_2c,param_3[0x22] - iVar11);
  if (iVar10 != 0) {
    if (0x10 - local_44 < local_2c[0]) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s()-%d: IE too long (%d) for survey event\n",&_LC1,&_LC1,"collect_bss_info",
             0x2d99,local_2c[0]);
      return 0;
    }
    _rtw_memcpy(local_44 + (int)piVar12,iVar10 + 2);
  }
  if (uVar6 == 0x40) {
    iVar10 = rtw_get_p2p_ie(piVar8,param_3[0x22],0,&local_3c);
    if (iVar10 == 0) {
      bVar4 = *(byte *)(param_1 + 0x6c8);
      param_3[0x1a] = (uint)bVar4;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s()-%d: Cannot get p2p_ie. set DSconfig to op_ch(%d)\n",&_LC1,&_LC1,
               "collect_bss_info",0x2db6,(uint)bVar4);
      }
    }
    else {
      local_34 = 0;
      local_30 = 0;
      local_38 = 5;
      rtw_get_p2p_attr_content(iVar10,local_3c,6,&local_34,&local_38);
      param_3[0x1a] = (uint)local_30;
    }
    *(undefined1 *)(param_3 + 0x1b) = 1;
    *(undefined1 *)((int)param_3 + 0x6d) = 0;
    *(undefined1 *)((int)param_3 + 0x6e) = 0;
    *(undefined1 *)((int)param_3 + 0x6f) = 0;
    _rtw_memcpy(param_3 + 1,puVar7 + 5,6);
    *(undefined1 *)(param_3 + 0x15) = 1;
    *(undefined1 *)((int)param_3 + 0x55) = 0;
    *(undefined1 *)((int)param_3 + 0x56) = 0;
    *(undefined1 *)((int)param_3 + 0x57) = 0;
    return 1;
  }
  if ((uint)param_3[0x22] < 0xc) {
    return 0;
  }
  iVar10 = rtw_get_ie(iVar9,3,local_2c,param_3[0x22] - iVar11);
  *(undefined1 *)(param_3 + 0x1a) = 0;
  *(undefined1 *)((int)param_3 + 0x69) = 0;
  *(undefined1 *)((int)param_3 + 0x6a) = 0;
  *(undefined1 *)((int)param_3 + 0x6b) = 0;
  *(undefined1 *)(param_3 + 0x17) = 0;
  *(undefined1 *)((int)param_3 + 0x5d) = 0;
  *(undefined1 *)((int)param_3 + 0x5e) = 0;
  *(undefined1 *)((int)param_3 + 0x5f) = 0;
  if (iVar10 == 0) {
    iVar10 = rtw_get_ie(iVar9,0x3d,local_2c,param_3[0x22] - iVar11);
    if (iVar10 == 0) {
      iVar10 = rtw_get_oper_ch(param_1);
      param_3[0x1a] = iVar10;
    }
    else {
      param_3[0x1a] = (uint)*(byte *)(iVar10 + 2);
    }
  }
  else {
    param_3[0x1a] = (uint)*(byte *)(iVar10 + 2);
  }
  uVar1 = rtw_get_beacon_interval_from_ie(piVar8);
  _rtw_memcpy(param_3 + 0x18,uVar1,2);
  uVar2 = rtw_get_capability(param_3);
  uVar5 = uVar2 & 3;
  if (uVar5 == 1) {
    *(undefined1 *)(param_3 + 0x1b) = 1;
    *(undefined1 *)((int)param_3 + 0x6d) = 0;
    *(undefined1 *)((int)param_3 + 0x6e) = 0;
    *(undefined1 *)((int)param_3 + 0x6f) = 0;
    _rtw_memcpy(param_3 + 1,puVar7 + 5,6);
  }
  else if (uVar5 == 2) {
    *(undefined1 *)(param_3 + 0x1b) = 0;
    *(undefined1 *)((int)param_3 + 0x6d) = 0;
    *(undefined1 *)((int)param_3 + 0x6e) = 0;
    *(undefined1 *)((int)param_3 + 0x6f) = 0;
    _rtw_memcpy(param_3 + 1,puVar7 + 8,6);
  }
  else if (uVar5 == 0) {
    iVar10 = rtw_get_ie(iVar9,0x72,&local_38,param_3[0x22] - iVar11);
    iVar3 = rtw_get_ie(iVar9,0x71,&local_34,param_3[0x22] - iVar11);
    if (iVar10 != 0 || iVar3 != 0) {
      if (iVar10 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: cannot find Mesh ID for survey event\n",&_LC1,&_LC1);
        }
      }
      else {
        if (local_38 == 0) {
          *(undefined1 *)(param_3 + 0xc) = 0;
          *(undefined1 *)((int)param_3 + 0x31) = 0;
          *(undefined1 *)((int)param_3 + 0x32) = 0;
          *(undefined1 *)((int)param_3 + 0x33) = 0;
        }
        else {
          if (0x20 < local_38) {
            if (rtw_drv_log_level < 4) {
              return 0;
            }
            printk("%s%sRTW: Mesh ID too long (%d) for survey event\n",&_LC1,&_LC1);
            return 0;
          }
          _rtw_memcpy(param_3 + 0xd,iVar10 + 2,local_38);
          param_3[0xc] = local_38;
        }
        if (iVar3 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: cannot find Mesh config for survey event\n",&_LC1,&_LC1);
          }
        }
        else {
          if (local_34 == 7) {
            *(undefined1 *)(param_3 + 0x1b) = 6;
            *(undefined1 *)((int)param_3 + 0x6d) = 0;
            *(undefined1 *)((int)param_3 + 0x6e) = 0;
            *(undefined1 *)((int)param_3 + 0x6f) = 0;
            _rtw_memcpy(param_3 + 1,puVar7 + 8);
            goto LAB_00035e50;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: invalid Mesh conf IE len (%d) for survey event\n",&_LC1,&_LC1);
          }
        }
      }
      return 0;
    }
    *(undefined1 *)(param_3 + 0x1b) = 0;
    *(undefined1 *)((int)param_3 + 0x6d) = 0;
    *(undefined1 *)((int)param_3 + 0x6e) = 0;
    *(undefined1 *)((int)param_3 + 0x6f) = 0;
    _rtw_memcpy(param_3 + 1,puVar7 + 8,6);
  }
LAB_00035e50:
  param_3[0x15] = (uVar2 & 0x1f) >> 4;
  *(undefined1 *)(param_3 + 0x19) = 0;
  *(undefined1 *)((int)param_3 + 0x65) = 0;
  *(undefined1 *)((int)param_3 + 0x66) = 0;
  *(undefined1 *)((int)param_3 + 0x67) = 0;
  if ((*(char *)(param_1 + 0x2e82) == '\x01') && (*(char *)(param_1 + 0xad8) == '\0')) {
    iVar10 = rtw_get_ie(iVar9,0x2d,local_2c,param_3[0x22] - iVar11);
    if ((iVar10 == 0) || (local_2c[0] < 1)) {
      *(int *)(param_1 + 0x574) = *(int *)(param_1 + 0x574) + 1;
    }
    else if ((*(ushort *)(iVar10 + 2) & 0x4000) != 0) {
      *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
    }
  }
  iVar11 = param_3[0x1a];
  iVar10 = rtw_get_oper_ch(param_1);
  if (iVar11 != iVar10) {
    *(undefined1 *)((int)param_3 + 0x81) = 0x65;
  }
  iVar10 = *(int *)(puVar7 + 0xe);
  param_3[0xe3] = 0;
  param_3[0xe4] = iVar10;
  param_3[0xe3] = *(int *)(puVar7 + 0xc);
  return 1;
}
