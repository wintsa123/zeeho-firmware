// 功能：实现 rtw_mgmt_xmitframe_coalesce：处理相关业务逻辑；调用 printk、s、rtw_get_stainfo、dbg_rtw_zmalloc、_rtw_memcpy，使用字符串 "%s%sRTW: WARN %s(%s) pxmitframe->buf_addr "，并访问全局量 LAB_000573d0，按多分支选择处理路径。
// 名称：rtw_mgmt_xmitframe_coalesce
// 地址：0x56ed4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mgmt_xmitframe_coalesce(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  ushort *local_68;
  int local_64;
  undefined1 *local_60;
  ushort *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 local_40 [2];
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;

  iVar6 = *(int *)(param_3 + 0xd8);
  if (iVar6 == 0) {
    if (rtw_drv_log_level < 3) {
      return 0;
    }
    local_68 = *(ushort **)(param_1 + 0x46a4);
    printk("%s%sRTW: WARN %s(%s) pxmitframe->buf_addr\n",&_LC1,&_LC1,"rtw_mgmt_xmitframe_coalesce");
    return 0;
  }
  bVar8 = *(byte *)(iVar6 + 0x30) & 0xfc;
  if ((*(byte *)(iVar6 + 0x30) & 0xec) != 0xc0 && bVar8 != 0xa0) {
    return 1;
  }
  if (bVar8 == 0xd0) {
    uVar12 = (uint)*(byte *)(iVar6 + 0x48);
    if (uVar12 < 0x16) {
      if ((0x208890U >> uVar12 & 1) != 0) {
        return 1;
      }
    }
    else if (uVar12 == 0x7f) {
      return 1;
    }
  }
  else {
    uVar12 = 0xff;
  }
  bVar1 = *(byte *)(param_3 + 0x5d);
  uVar7 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    iVar10 = *(int *)(param_3 + 0x7c);
    if (iVar10 == 0) {
      iVar10 = rtw_get_stainfo(param_1 + 0x13b8,param_3 + 0x5d);
      *(int *)(param_3 + 0x7c) = iVar10;
      if (iVar10 == 0) {
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        local_68 = *(ushort **)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) unicast sta == NULL\n",&_LC1,&_LC1,"rtw_mgmt_xmitframe_coalesce");
        return 0;
      }
    }
    if ((*(uint *)(iVar10 + 0xbdc) & 0x400) == 0) {
      return 1;
    }
    if (*(char *)(iVar10 + 0xbe0) != '\x01') {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      local_68 = *(ushort **)(param_1 + 0x46a4);
      printk("%s%sRTW: %s(%s) PTK is not installed\n",&_LC1,&_LC1,"rtw_mgmt_xmitframe_coalesce");
      return 0;
    }
  }
  else {
    iVar10 = 0;
  }
  iVar13 = *(int *)(param_3 + 0x18) + 0x2e;
  local_58 = (ushort *)dbg_rtw_zmalloc(iVar13,1,"rtw_mgmt_xmitframe_coalesce",0xcad);
  if (local_58 == (ushort *)0x0) {
    return 0;
  }
  local_54 = iVar6 + 0x30;
  *(int *)(((uint)&local_68 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_68 & 0xffffe000) + 4) + 0x200;
  if ((bVar1 & 1) == 0) {
    puVar9 = (uint *)(iVar10 + 0x278);
    uVar11 = (undefined1)*(uint *)(iVar10 + 0x214);
    if ((*(uint *)(iVar10 + 0x214) & 0x10) == 0) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0x20;
    }
    _rtw_memcpy(param_3 + 0xa2,iVar10 + 600,uVar4);
    if (*(char *)(param_3 + 0xc2) == '\x01') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: use wrong key\n",&_LC1,&_LC1);
      }
      *(undefined1 *)(param_3 + 0xa2) = 0xff;
    }
  }
  else {
    if ((bVar8 != 0xd0) || (1 < (uVar12 - 0xd & 0xff))) {
      if (*(char *)(param_1 + 0x1e51) == '\x01') {
        _rtw_memset(local_40,0,0x18);
        if (*(int *)(param_1 + 0x1ab8) == 0x20) {
          uVar4 = 0x10;
        }
        else {
          uVar4 = 0x18;
        }
        local_68 = (ushort *)(param_3 + 0x18);
        iVar10 = *(int *)local_68;
        local_40[0] = (undefined1)*(undefined4 *)(param_1 + 0x1abc);
        uVar12 = *(uint *)(param_1 + 0x1b80);
        uVar7 = uVar12 + 1;
        iVar3 = *(int *)(param_1 + 0x1b84) + (uint)(0xfffffffe < uVar12);
        *(uint *)(param_1 + 0x1b80) = uVar7;
        *(int *)(param_1 + 0x1b84) = iVar3;
        local_37 = (undefined1)((uint)iVar3 >> 0x18);
        local_38 = (undefined1)((uint)iVar3 >> 0x10);
        local_39 = (undefined1)((uint)iVar3 >> 8);
        local_3a = (undefined1)iVar3;
        local_3b = (undefined1)(uVar7 >> 0x18);
        local_3c = (undefined1)(uVar7 >> 0x10);
        local_3d = (undefined1)(uVar7 >> 8);
        local_3e = (undefined1)uVar7;
        iVar10 = rtw_set_ie(iVar10 + local_54,0x4c,uVar4,local_40);
        puVar2 = local_58;
        iVar3 = *(int *)(param_3 + 0x18);
        *(int *)(param_3 + 0x1c) = iVar3;
        _rtw_memcpy(local_58,iVar6 + 0x30,2);
        *puVar2 = *puVar2 & 0xc7ff;
        _rtw_memcpy(puVar2 + 1,local_54 + 4,0x12);
        _rtw_memcpy(puVar2 + 10,iVar6 + 0x48,iVar3 + -0x18);
        local_60 = auStack_50;
        local_64 = iVar3 + -4;
        local_68 = puVar2;
        iVar6 = rtw_calculate_bip_mic
                          (*(undefined4 *)(param_1 + 0x1ab8),local_54,
                           *(undefined4 *)(param_3 + 0x18),
                           param_1 + (*(int *)(param_1 + 0x1abc) + 0xd6) * 0x20);
        if (iVar6 == 0) goto switchD_0005728a_caseD_5;
        if (*(int *)(param_1 + 0x1ab8) == 0x20) {
          uVar4 = 8;
          iVar10 = iVar10 + -8;
        }
        else {
          uVar4 = 0x10;
          iVar10 = iVar10 + -0x10;
        }
        _rtw_memcpy(iVar10,auStack_50,uVar4);
      }
      goto LAB_000573d0;
    }
    iVar10 = *(int *)(param_3 + 0x7c);
    if (iVar10 == 0) {
      iVar10 = rtw_get_bcmc_stainfo(param_1);
      *(int *)(param_3 + 0x7c) = iVar10;
      if (iVar10 == 0) {
        if (3 < rtw_drv_log_level) {
          local_68 = *(ushort **)(param_1 + 0x46a4);
          printk("%s%sRTW: %s(%s) broadcast sta == NULL\n",&_LC1,&_LC1,"rtw_mgmt_xmitframe_coalesce"
                );
        }
        goto switchD_0005728a_caseD_5;
      }
    }
    if (*(char *)(param_1 + 0x1e50) != '\x01') {
      if (3 < rtw_drv_log_level) {
        local_68 = *(ushort **)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) GTK is not installed\n",&_LC1,&_LC1,"rtw_mgmt_xmitframe_coalesce");
      }
      goto switchD_0005728a_caseD_5;
    }
    puVar9 = (uint *)(iVar10 + 0x278);
    uVar11 = (undefined1)*(undefined4 *)(param_1 + 0x183c);
    uVar7 = (uint)*(byte *)(param_1 + 0x1840);
  }
  _rtw_memcpy(local_58,local_54,*(undefined4 *)(param_3 + 0x18));
  iVar10 = local_54 + (uint)*(ushort *)(param_3 + 0x14);
  if (*(char *)(param_3 + 0xc2) != '\x02') {
    *(undefined1 *)(param_3 + 0x21) = uVar11;
    *(undefined1 *)(param_3 + 10) = 1;
  }
  switch(*(undefined1 *)(param_3 + 0x21)) {
  case 4:
    *(undefined1 *)(param_3 + 0x23) = 8;
    *(undefined1 *)(param_3 + 0x24) = 8;
    uVar12 = *puVar9;
    if (puVar9[1] == 0xffff && uVar12 == 0xffffffff) {
      uVar5 = 0;
      uVar12 = 0;
    }
    else {
      uVar5 = uVar12 + 1;
      uVar12 = puVar9[1] + (uint)(0xfffffffe < uVar12);
    }
    *puVar9 = uVar5;
    puVar9[1] = uVar12;
    *(char *)(param_3 + 0x25) = (char)uVar5;
    *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)((int)puVar9 + 1);
    *(undefined1 *)(param_3 + 0x27) = 0;
    *(byte *)(param_3 + 0x28) = (byte)(uVar7 << 6) | 0x20;
    *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)((int)puVar9 + 2);
    *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)((int)puVar9 + 3);
    *(char *)(param_3 + 0x2b) = (char)puVar9[1];
    *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)((int)puVar9 + 5);
    break;
  default:
switchD_0005728a_caseD_5:
    __local_bh_enable_ip(0x57196,0x200);
    local_68 = (ushort *)0xdb3;
    dbg_rtw_mfree(local_58,iVar13,1,"rtw_mgmt_xmitframe_coalesce");
    return 0;
  case 7:
  case 0x17:
    *(undefined1 *)(param_3 + 0x23) = 8;
    *(undefined1 *)(param_3 + 0x24) = 0x10;
    uVar12 = *puVar9;
    if (puVar9[1] == 0xffff && uVar12 == 0xffffffff) {
      uVar5 = 0;
      uVar12 = 0;
    }
    else {
      uVar5 = uVar12 + 1;
      uVar12 = puVar9[1] + (uint)(0xfffffffe < uVar12);
    }
    *puVar9 = uVar5;
    puVar9[1] = uVar12;
    *(char *)(param_3 + 0x25) = (char)uVar5;
    *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)((int)puVar9 + 1);
    *(undefined1 *)(param_3 + 0x27) = 0;
    *(byte *)(param_3 + 0x28) = (byte)(uVar7 << 6) | 0x20;
    *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)((int)puVar9 + 2);
    *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)((int)puVar9 + 3);
    *(char *)(param_3 + 0x2b) = (char)puVar9[1];
    *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)((int)puVar9 + 5);
    break;
  case 0x14:
    *(undefined1 *)(param_3 + 0x23) = 8;
    *(undefined1 *)(param_3 + 0x24) = 0x10;
    uVar12 = *puVar9;
    if (puVar9[1] == 0xffff && uVar12 == 0xffffffff) {
      uVar5 = 0;
      uVar12 = 0;
    }
    else {
      uVar5 = uVar12 + 1;
      uVar12 = puVar9[1] + (uint)(0xfffffffe < uVar12);
    }
    *puVar9 = uVar5;
    puVar9[1] = uVar12;
    *(char *)(param_3 + 0x25) = (char)uVar5;
    *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)((int)puVar9 + 1);
    *(undefined1 *)(param_3 + 0x27) = 0;
    *(byte *)(param_3 + 0x28) = (byte)(uVar7 << 6) | 0x20;
    *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)((int)puVar9 + 2);
    *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)((int)puVar9 + 3);
    *(char *)(param_3 + 0x2b) = (char)puVar9[1];
    *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)((int)puVar9 + 5);
  }
  _rtw_memcpy(iVar10,param_3 + 0x25,*(undefined1 *)(param_3 + 0x23));
  iVar10 = iVar10 + (uint)*(byte *)(param_3 + 0x23);
  _rtw_memcpy(iVar10,(uint)*(ushort *)(param_3 + 0x14) + (int)local_58,
              *(int *)(param_3 + 0x18) - (uint)*(ushort *)(param_3 + 0x14));
  iVar3 = *(int *)(param_3 + 0x18);
  *(uint *)(param_3 + 0x18) = (uint)*(byte *)(param_3 + 0x23) + iVar3;
  if ((*(char *)(param_3 + 0x24) != '\0') && (*(char *)(param_3 + 10) != '\0')) {
    _rtw_memcpy((iVar3 - (uint)*(ushort *)(param_3 + 0x14)) + iVar10,param_3 + 0x37);
  }
  iVar10 = (uint)*(byte *)(param_3 + 0x24) + *(int *)(param_3 + 0x18);
  *(int *)(param_3 + 0x18) = iVar10;
  *(int *)(param_3 + 0x1c) = iVar10;
  *(ushort *)(iVar6 + 0x30) = *(ushort *)(iVar6 + 0x30) | 0x4000;
  FUN_00055376(param_1,param_3);
LAB_000573d0:
  __local_bh_enable_ip(0x573d0,0x200);
  local_68 = (ushort *)0xdae;
  dbg_rtw_mfree(local_58,iVar13,1,"rtw_mgmt_xmitframe_coalesce");
  return 1;
}
