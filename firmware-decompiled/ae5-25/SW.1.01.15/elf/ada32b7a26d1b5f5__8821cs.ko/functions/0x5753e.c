// 功能：实现 rtw_xmitframe_coalesce：处理相关业务逻辑；调用 printk、rtw_make_wlanhdr、_rtw_open_pktfile、_rtw_pktfile_read、_rtw_memcpy，使用字符串 "%s%sRTW: ==> %s buf_addr==NULL "，并访问全局量 LAB_000576b8，根据条件分支处理。
// 名称：rtw_xmitframe_coalesce
// 地址：0x5753e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_xmitframe_coalesce(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  byte bVar12;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];

  if (*(int *)(param_3 + 0xd8) == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: ==> %s buf_addr==NULL\n",&_LC1,&_LC1,"rtw_xmitframe_coalesce");
    return 0;
  }
  bVar12 = *(byte *)(param_3 + 0x5d);
  puVar2 = (ushort *)(*(int *)(param_3 + 0xd8) + 0x30);
  iVar1 = rtw_make_wlanhdr(param_1,puVar2,param_3 + 8);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: rtw_xmitframe_coalesce: rtw_make_wlanhdr fail; drop pkt\n",&_LC1,&_LC1);
    return 0;
  }
  _rtw_open_pktfile(param_2,auStack_40);
  _rtw_pktfile_read(auStack_40,0,*(undefined2 *)(param_3 + 0x12));
  iVar1 = *(int *)(param_1 + 0x10f4);
  iVar9 = 0;
  puVar3 = puVar2;
  do {
    *puVar3 = *puVar3 | 0x400;
    iVar5 = (int)puVar3 + (uint)*(ushort *)(param_3 + 0x14);
    iVar8 = (iVar1 + -4) - (uint)*(ushort *)(param_3 + 0x14);
    if (*(char *)(param_3 + 0x23) != '\0') {
      _rtw_memcpy(iVar5,param_3 + 0x25);
      iVar5 = iVar5 + (uint)*(byte *)(param_3 + 0x23);
      iVar8 = iVar8 - (uint)*(byte *)(param_3 + 0x23);
    }
    iVar11 = 0;
    if (iVar9 == 0) {
      iVar11 = rtw_put_snap(iVar5,*(undefined2 *)(param_3 + 0xc));
      iVar5 = iVar5 + iVar11;
      iVar8 = iVar8 - iVar11;
    }
    if ((*(byte *)(param_3 + 0x24) != 0) && (*(char *)(param_3 + 10) != '\0')) {
      iVar8 = iVar8 - (uint)*(byte *)(param_3 + 0x24);
    }
    cVar10 = (char)iVar9;
    if ((bVar12 & 1) == 0) {
      iVar8 = _rtw_pktfile_read(auStack_40,iVar5,iVar8);
      uVar6 = iVar5 + iVar8;
      if ((*(char *)(param_3 + 0x24) != '\0') && (*(char *)(param_3 + 10) != '\0'))
      goto LAB_000576b8;
    }
    else {
      iVar8 = _rtw_pktfile_read(auStack_40,iVar5,*(undefined4 *)(param_3 + 0x18));
      uVar6 = iVar5 + iVar8;
      if ((*(char *)(param_3 + 0x24) == '\0') || (*(char *)(param_3 + 10) == '\0')) break;
LAB_000576b8:
      _rtw_memcpy(uVar6,param_3 + 0x37);
      uVar6 = uVar6 + *(byte *)(param_3 + 0x24);
      if ((bVar12 & 1) != 0) break;
    }
    iVar5 = rtw_endofpktfile(auStack_40);
    iVar9 = iVar9 + 1;
    if (iVar5 == 1) break;
    puVar3 = (ushort *)(((uint)((uVar6 & 3) != 0) + (uVar6 >> 2)) * 4 + 0x30);
    _rtw_memcpy(puVar3,puVar2,*(undefined2 *)(param_3 + 0x14));
  } while( true );
  cVar10 = cVar10 + '\x01';
  *(char *)(param_3 + 0x20) = cVar10;
  if (cVar10 != '\x01') {
    iVar11 = 0;
  }
  uVar6 = 0;
  if (*(char *)(param_3 + 10) != '\0') {
    uVar6 = (uint)*(byte *)(param_3 + 0x24);
  }
  *(uint *)(param_3 + 0x1c) =
       uVar6 + iVar11 + (uint)*(ushort *)(param_3 + 0x14) + (uint)*(byte *)(param_3 + 0x23) + iVar8;
  *puVar3 = *puVar3 & 0xfbff;
  local_74 = 0;
  if (*(char *)(param_3 + 0x21) == '\x02') {
    local_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    iVar1 = *(int *)(param_3 + 0xd8);
    if ((*(byte *)(param_3 + 0x5d) & 1) == 0) {
      iVar9 = _rtw_memcmp(param_3 + 0x82,&local_68,0x10);
      if (iVar9 == 1) goto LAB_00057850;
      rtw_secmicsetkey(auStack_58,param_3 + 0x82);
    }
    else {
      iVar9 = _rtw_memcmp(param_1 + 0x1750 + *(int *)(param_1 + 0x1840) * 0x20 + 0x1b4,&local_68,
                          0x10);
      if (iVar9 == 1) {
LAB_00057850:
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: xmitframe_addmic(padapter, pxmitframe)==_FAIL\n",&_LC1,&_LC1);
        return 0;
      }
      rtw_secmicsetkey(auStack_58,param_1 + 0x1750 + *(int *)(param_1 + 0x1840) * 0x20 + 0x1b4);
    }
    if ((*(byte *)(iVar1 + 0x31) & 1) == 0) {
      rtw_secmicappend(auStack_58,iVar1 + 0x34,6);
      if ((*(byte *)(iVar1 + 0x31) & 2) == 0) {
        iVar9 = iVar1 + 0x3a;
      }
      else {
        iVar9 = iVar1 + 0x40;
      }
      rtw_secmicappend(auStack_58,iVar9,6);
    }
    else {
      rtw_secmicappend(auStack_58,iVar1 + 0x40,6);
      if ((*(byte *)(iVar1 + 0x31) & 2) == 0) {
        iVar9 = iVar1 + 0x3a;
      }
      else {
        iVar9 = iVar1 + 0x48;
      }
      rtw_secmicappend(auStack_58,iVar9,6);
    }
    if (*(char *)(param_3 + 100) != '\0') {
      local_74 = CONCAT31(local_74._1_3_,*(undefined1 *)(param_3 + 0x47));
    }
    uVar4 = iVar1 + 0x30;
    rtw_secmicappend(auStack_58,&local_74,4);
    uVar6 = (uint)*(byte *)(param_3 + 0x20);
    if (uVar6 != 0) {
      uVar7 = 0;
      do {
        iVar1 = (uint)*(ushort *)(param_3 + 0x14) + (uint)*(byte *)(param_3 + 0x23);
        iVar9 = iVar1 + ((uint)((uVar4 & 3) != 0) + (uVar4 >> 2)) * 4;
        uVar7 = uVar7 + 1;
        if (uVar7 == uVar6) {
          uVar6 = 0;
          if (*(char *)(param_3 + 10) != '\0') {
            uVar6 = (uint)*(byte *)(param_3 + 0x24);
          }
          iVar1 = (*(int *)(param_3 + 0x1c) - iVar1) - uVar6;
          rtw_secmicappend(auStack_58,iVar9,iVar1);
        }
        else {
          uVar6 = 0;
          if (*(char *)(param_3 + 10) != '\0') {
            uVar6 = (uint)*(byte *)(param_3 + 0x24);
          }
          iVar1 = (*(int *)(param_1 + 0x10f4) - iVar1) - uVar6;
          rtw_secmicappend(auStack_58,iVar9,iVar1);
          iVar1 = iVar1 + (uint)*(byte *)(param_3 + 0x24);
        }
        uVar4 = iVar9 + iVar1;
        uVar6 = (uint)*(byte *)(param_3 + 0x20);
      } while ((int)uVar7 < (int)uVar6);
    }
    rtw_secgetmic(auStack_58,auStack_70);
    _rtw_memcpy(uVar4,auStack_70,8);
    *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 8;
  }
  FUN_00055376(param_1,param_3);
  if ((bVar12 & 1) != 0) {
    *(undefined1 *)(param_3 + 0x4a) = 0;
    return 1;
  }
  if (*(char *)(param_3 + 0x20) == '\x01') {
    uVar6 = *(uint *)(param_3 + 0x1c);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x10f4);
  }
  if ((*(byte *)(param_1 + 0x713) < 8) || (*(char *)(param_1 + 0x2edb) != '\0')) {
    if (*(ushort *)(param_1 + 0x2ae0) < uVar6) {
      *(undefined1 *)(param_3 + 0x4a) = 1;
    }
    else if (*(char *)(param_3 + 0x80) == '\0') {
      if (*(char *)(param_3 + 0x81) == '\0') {
        *(undefined1 *)(param_3 + 0x4a) = 0;
      }
      else {
        *(undefined1 *)(param_3 + 0x4a) = 2;
      }
    }
    else {
      *(undefined1 *)(param_3 + 0x4a) = 1;
    }
    goto LAB_000578ca;
  }
  if (((*(char *)(param_1 + 0xb0e) == '\x05') && (*(char *)(param_3 + 0x6a) == '\x01')) &&
     (*(int *)(param_1 + 0x1754) == 4)) {
    *(undefined1 *)(param_3 + 0x4a) = 2;
    goto LAB_000578ca;
  }
  if (*(short *)(param_3 + 0x80) != 0) {
    if (*(char *)(param_3 + 0x80) == '\0') {
      if (*(char *)(param_3 + 0x81) != '\0') {
        *(undefined1 *)(param_3 + 0x4a) = 2;
      }
    }
    else {
      *(undefined1 *)(param_3 + 0x4a) = 1;
    }
    goto LAB_000578ca;
  }
  if (*(char *)(param_3 + 0x65) == '\0') {
LAB_0005798c:
    if (*(ushort *)(param_1 + 0x2ae0) < uVar6) {
      *(undefined1 *)(param_3 + 0x4a) = 1;
    }
    else if ((*(char *)(param_3 + 0x6a) == '\x01') &&
            (1 < (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 6U))) {
      *(undefined1 *)(param_3 + 0x4a) = 1;
    }
    else {
      *(undefined1 *)(param_3 + 0x4a) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x711) == '\0') {
      if (*(char *)(param_1 + 0xb17) != '\x03') goto LAB_0005798c;
    }
    else if (1 < (byte)(*(char *)(param_1 + 0xb17) - 2U)) goto LAB_0005798c;
    *(undefined1 *)(param_3 + 0x4a) = 1;
  }
LAB_000578ca:
  if (*(char *)(param_1 + 0x2ade) == '\x01') {
    bVar12 = *(byte *)(param_1 + 0x2adf);
  }
  else {
    bVar12 = bVar12 & 1;
    if (*(char *)(param_1 + 0x2ade) == '\x02') {
      bVar12 = *(byte *)(param_3 + 0x4a);
    }
  }
  *(byte *)(param_3 + 0x4a) = bVar12;
  if (*(char *)(param_1 + 0x4878) == '\x01') {
    *(undefined1 *)(param_3 + 0x4a) = *(undefined1 *)(param_1 + 0x4879);
  }
  return 1;
}
