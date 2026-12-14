// 功能：实现 rtw_get_ch_group：查询、读取或获取所需数据；调用 printk、warn_slowpath_null，使用字符串 "%s%sRTW: WARN %s invalid channel:%u"，并访问全局量 LAB_000456e4，根据条件分支处理。
// 名称：rtw_get_ch_group
// 地址：0x45586
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_get_ch_group(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 < 0xf) {
    if ((param_1 - 1 & 0xff) < 2) {
      iVar4 = 0;
LAB_000456e4:
      if (param_1 != 0xe) {
        bVar2 = false;
        iVar5 = iVar4;
        goto LAB_00045680;
      }
      iVar5 = 5;
    }
    else {
      if ((param_1 - 3 & 0xff) < 3) {
        iVar4 = 1;
        goto LAB_000456e4;
      }
      if ((param_1 - 6 & 0xff) < 3) {
        iVar4 = 2;
      }
      else if ((param_1 - 9 & 0xff) < 3) {
        iVar4 = 3;
      }
      else {
        if (2 < (param_1 - 0xc & 0xff)) {
          uVar3 = 2;
          goto LAB_00045702;
        }
        iVar4 = 4;
      }
      iVar5 = iVar4;
      if (param_1 == 0xe) {
        bVar2 = false;
        iVar5 = 5;
        goto LAB_00045680;
      }
    }
    uVar3 = (undefined1)iVar4;
    if (iVar5 == -1) {
      uVar3 = 0;
LAB_00045702:
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s invalid channel:%u",&_LC0,&_LC0,"rtw_get_ch_group",param_1);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x23a);
      return (bool)uVar3;
    }
    bVar2 = false;
    bVar1 = true;
  }
  else {
    if ((param_1 - 0x24 & 0xff) < 7) {
      iVar4 = 0;
    }
    else if ((param_1 - 0x2c & 0xff) < 5) {
      iVar4 = 1;
    }
    else if ((param_1 - 0x32 & 0xff) < 9) {
      iVar4 = 2;
    }
    else if ((param_1 - 0x3c & 0xff) < 5) {
      iVar4 = 3;
    }
    else if ((param_1 - 100 & 0xff) < 7) {
      iVar4 = 4;
    }
    else if ((param_1 - 0x6c & 0xff) < 7) {
      iVar4 = 5;
    }
    else if ((param_1 - 0x74 & 0xff) < 7) {
      iVar4 = 6;
    }
    else if ((param_1 - 0x7c & 0xff) < 7) {
      iVar4 = 7;
    }
    else if ((param_1 + 0x7c & 0xff) < 7) {
      iVar4 = 8;
    }
    else if ((param_1 + 0x74 & 0xff) < 5) {
      iVar4 = 9;
    }
    else if ((param_1 + 0x6b & 0xff) < 7) {
      iVar4 = 10;
    }
    else if ((param_1 + 99 & 0xff) < 5) {
      iVar4 = 0xb;
    }
    else if ((param_1 + 0x5b & 0xff) < 7) {
      iVar4 = 0xc;
    }
    else {
      if (4 < (param_1 + 0x53 & 0xff)) {
        uVar3 = 2;
        goto LAB_00045702;
      }
      iVar4 = 0xd;
    }
    iVar5 = -1;
    bVar2 = true;
LAB_00045680:
    uVar3 = (undefined1)iVar4;
    bVar1 = !bVar2;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 == (undefined1 *)0x0) {
    bVar1 = false;
  }
  if (bVar1) {
    *param_3 = (char)iVar5;
    bVar2 = false;
  }
  return bVar2;
}
