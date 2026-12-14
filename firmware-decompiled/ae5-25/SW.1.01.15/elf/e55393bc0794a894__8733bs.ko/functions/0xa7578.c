// 功能：实现 halbtcoutsrc_Get：查询、读取或获取所需数据；调用 FUN_000a651c、rtw_mi_check_status、halbtcoutsrc_getwifilinkinfo、halbtcoutsrc_IsWifiBusy、rtw_dm_get_min_rssi，使用字符串 "%s%sRTW: [BTCOEX] unknown bandwidth(%d) "，并访问全局量 DAT_001cb425，按多分支选择处理路径。
// 名称：halbtcoutsrc_Get
// 地址：0xa7578
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint halbtcoutsrc_Get(int param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_20;
  int iStack_1c;
  int iStack_18;

  iVar3 = FUN_000a651c();
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = *(int *)(iVar3 + 0x44f0);
    switch(param_2) {
    case 0:
      *(char *)param_3 = '\0';
      uVar4 = param_2;
      break;
    case 1:
      *(char *)param_3 = '\0';
      uVar4 = 0;
      break;
    case 2:
      *(char *)param_3 = *(char *)(iVar5 + 0x35);
      uVar4 = 1;
      break;
    case 3:
      iVar3 = rtw_mi_check_status(iVar3,0);
      *(bool *)param_3 = iVar3 != 0;
      uVar4 = 1;
      break;
    case 4:
      *(char *)param_3 = '\0';
      uVar4 = 1;
      break;
    case 5:
      halbtcoutsrc_getwifilinkinfo(&local_20,param_1);
      *param_3 = local_20;
      param_3[1] = iStack_1c;
      param_3[2] = iStack_18;
      uVar4 = 1;
      break;
    case 6:
      cVar2 = halbtcoutsrc_IsWifiBusy();
      *(char *)param_3 = cVar2;
      uVar4 = 1;
      break;
    case 7:
      *(char *)param_3 = GLBtcWiFiInScanState;
      uVar4 = 1;
      break;
    case 8:
      iVar3 = rtw_mi_check_status(iVar3,0xb);
      *(bool *)param_3 = iVar3 != 0;
      uVar4 = 1;
      break;
    case 9:
      iVar3 = rtw_mi_check_status(iVar3,0xb);
      *(bool *)param_3 = iVar3 != 0;
      uVar4 = 1;
      break;
    case 10:
      *(char *)param_3 = '\0';
      uVar4 = 1;
      break;
    case 0xb:
      *(bool *)param_3 = *(int *)(iVar5 + 0x44) == 1;
      uVar4 = 1;
      break;
    case 0xc:
      iVar3 = rtw_mi_check_status(iVar3,3);
      *(bool *)param_3 = iVar3 != 0;
      uVar4 = 1;
      break;
    case 0xd:
      *(bool *)param_3 = *(int *)(iVar3 + 0x16fc) != 0;
      uVar4 = 1;
      break;
    case 0xe:
      if (*(char *)(iVar3 + 0x6cb) == '\x01') {
        *(char *)param_3 = '\x01';
      }
      else {
        *(char *)param_3 = '\0';
      }
      uVar4 = 1;
      break;
    case 0xf:
      *(char *)param_3 = '\0';
      uVar4 = 1;
      break;
    case 0x10:
      if (*(char *)(iVar3 + 0x2a9d) == '\0') {
        *(char *)param_3 = '\0';
        uVar4 = 1;
      }
      else {
        *(char *)param_3 = '\x01';
        uVar4 = 1;
      }
      break;
    case 0x11:
      *(char *)param_3 = '\0';
      uVar4 = 1;
      break;
    case 0x12:
      *(char *)param_3 = '\0';
      uVar4 = 1;
      break;
    case 0x13:
      *(char *)param_3 = '\0';
      uVar4 = 1;
      break;
    case 0x14:
      iVar3 = rtw_dm_get_min_rssi();
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x15:
      *param_3 = 0;
      uVar4 = 0;
      break;
    case 0x16:
      if ((*(byte *)(iVar3 + 0x6cb) & 0xf8) == 0) {
        *param_3 = 0;
        uVar4 = 1;
      }
      else {
        switch(*(undefined4 *)(iVar5 + 0x40)) {
        case 0:
          uVar4 = 1;
          *param_3 = 1;
          break;
        case 1:
          *param_3 = 2;
          uVar4 = 1;
          break;
        case 2:
          *param_3 = 3;
          uVar4 = 1;
          break;
        case 3:
          *param_3 = 4;
          uVar4 = 1;
          break;
        default:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [BTCOEX] unknown bandwidth(%d)\n",&_LC0,&_LC0);
          }
          *param_3 = 2;
          uVar4 = 1;
        }
      }
      break;
    case 0x17:
    case 0x18:
      if (*(uint *)(iVar3 + 0x5c8) < *(uint *)(iVar3 + 0x5c4)) {
        *param_3 = 0;
      }
      else {
        *param_3 = 1;
      }
      uVar4 = 1;
      break;
    case 0x19:
      uVar1 = *(ushort *)(iVar5 + 0x2c);
      *param_3 = (uint)uVar1 << 0x10;
      *param_3 = CONCAT22(uVar1,*(undefined2 *)(iVar5 + 0x30));
      uVar4 = 1;
      break;
    case 0x1a:
      *param_3 = 0x26;
      uVar4 = 1;
      break;
    case 0x1b:
      iVar3 = halbtcoutsrc_GetWifiLinkStatus(param_1);
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x1c:
      iVar3 = halbtcoutsrc_GetBtPatchVer(param_1);
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x1d:
      *param_3 = 2;
      uVar4 = 1;
      break;
    case 0x1e:
      iVar3 = halbtcoutsrc_GetBtCoexSupportedVersion(param_1);
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x1f:
      iVar3 = halbtcoutsrc_GetBtCoexSupportedFeature(param_1);
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x20:
      iVar3 = halbtcoutsrc_GetBtDeviceInfo(param_1);
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x21:
    case 0x22:
      iVar3 = halbtcoutsrc_GetBtForbiddenSlotVal(param_1);
      *param_3 = iVar3;
      uVar4 = 1;
      break;
    case 0x23:
      *param_3 = *(int *)(iVar5 + 0x5214);
      uVar4 = 1;
      break;
    case 0x24:
      *param_3 = *(int *)(iVar5 + 0x5218);
      uVar4 = 1;
      break;
    case 0x25:
      *param_3 = *(int *)(iVar5 + 0x521c);
      uVar4 = 1;
      break;
    case 0x26:
      *(char *)param_3 = *(char *)(iVar3 + 0x6c8);
      uVar4 = 1;
      break;
    case 0x27:
      *(char *)param_3 = *(char *)(iVar5 + 0x48);
      uVar4 = 1;
      break;
    case 0x28:
      *(char *)param_3 = '\0';
      uVar4 = 0;
      break;
    case 0x29:
      *(char *)param_3 = *(char *)(iVar3 + 0x4391);
      uVar4 = 1;
      break;
    case 0x2a:
      uVar4 = 1;
      break;
    case 0x2b:
      if (GLBtcWiFiInScanState == '\0') {
        if (*(uint *)(iVar3 + 0x6c) < 0x100) {
          DAT_001cb425 = (char)*(uint *)(iVar3 + 0x6c);
        }
        else {
          DAT_001cb425 = -1;
        }
      }
      *(char *)param_3 = DAT_001cb425;
      uVar4 = 1;
      break;
    case 0x2c:
      uVar4 = (uint)*(byte *)(iVar5 + 0xa38c);
      switch(uVar4) {
      case 0:
        *(char *)param_3 = '\0';
        *(undefined1 *)(param_1 + 0x11) = 0;
        uVar4 = 1;
        break;
      case 1:
        *(char *)param_3 = '\x01';
        *(undefined1 *)(param_1 + 0x11) = 1;
        break;
      case 2:
        *(char *)param_3 = '\x02';
        *(undefined1 *)(param_1 + 0x11) = 2;
        uVar4 = 1;
        break;
      case 3:
        *(char *)param_3 = '\x03';
        *(undefined1 *)(param_1 + 0x11) = 3;
        uVar4 = 1;
        break;
      case 4:
        *(char *)param_3 = '\x04';
        *(undefined1 *)(param_1 + 0x11) = 4;
        uVar4 = 1;
        break;
      default:
        uVar4 = 1;
      }
      break;
    case 0x2d:
      *(char *)param_3 = *(char *)(iVar3 + 0xac6);
      uVar4 = 1;
      break;
    case 0x2e:
      _rtw_memcpy(param_3,iVar3 + 0x109,6);
      uVar4 = 1;
      break;
    case 0x2f:
      *(undefined2 *)param_3 = *(undefined2 *)(iVar3 + 0xac2);
      uVar4 = 1;
      break;
    case 0x30:
      *(char *)param_3 = *(char *)(*(int *)(iVar3 + 0x14) + 0xb91);
      uVar4 = 1;
      break;
    default:
      uVar4 = 0;
    }
  }
  return uVar4;
}
