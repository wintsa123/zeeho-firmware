// 功能：实现 EXhalbtcoutsrc_WLStatusCheck：检查条件或比较数据并返回判断结果；调用 printk、TDD、s，使用字符串 "%s%sRTW: [BTC], wl_noisy_level = %d "，并访问全局量 LAB_000a8e38，根据条件分支处理。
// 名称：EXhalbtcoutsrc_WLStatusCheck
// 地址：0xa8cdc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint EXhalbtcoutsrc_WLStatusCheck(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  char cVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int local_30;
  byte local_2c [7];
  char local_25;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar9 = *(int *)(param_1 + 0x2f4);
  local_25 = '\0';
  iVar2 = (**(code **)(param_1 + 0x3f8))(param_1,9);
  iVar3 = (**(code **)(param_1 + 0x3f8))(param_1,0xd);
  if ((*(char *)(param_1 + 0x104) == '\0') && (*(char *)(param_1 + 0xff) == '\0')) {
    if ((uint)(iVar3 + iVar2) < 0xfb) {
      if ((uint)(iVar3 + iVar2) < 100) {
        if (*(uint *)(param_1 + 0x298) < 5) {
          *(uint *)(param_1 + 0x298) = *(uint *)(param_1 + 0x298) + 1;
        }
        if (*(int *)(param_1 + 0x298) != 5) {
          if (*(int *)(param_1 + 0x2a0) == 5) goto LAB_000a8e38;
          goto LAB_000a8d36;
        }
        *(undefined4 *)(param_1 + 0x29c) = 0;
        *(undefined4 *)(param_1 + 0x2a0) = 0;
      }
      else {
        if (*(uint *)(param_1 + 0x29c) < 5) {
          *(uint *)(param_1 + 0x29c) = *(uint *)(param_1 + 0x29c) + 1;
        }
        if (*(int *)(param_1 + 0x29c) == 5) {
          *(undefined4 *)(param_1 + 0x298) = 0;
          *(undefined4 *)(param_1 + 0x2a0) = 0;
          goto LAB_000a8e6c;
        }
        if (*(int *)(param_1 + 0x2a0) == 5) goto LAB_000a8e38;
      }
LAB_000a8d40:
      *(undefined1 *)(param_1 + 0x197) = 0;
    }
    else {
      if (*(uint *)(param_1 + 0x2a0) < 5) {
        *(uint *)(param_1 + 0x2a0) = *(uint *)(param_1 + 0x2a0) + 1;
      }
      if (*(int *)(param_1 + 0x2a0) == 5) {
        *(undefined4 *)(param_1 + 0x298) = 0;
        *(undefined4 *)(param_1 + 0x29c) = 0;
LAB_000a8e38:
        *(undefined1 *)(param_1 + 0x197) = 2;
      }
      else {
LAB_000a8d36:
        if (*(int *)(param_1 + 0x29c) != 5) goto LAB_000a8d40;
LAB_000a8e6c:
        *(undefined1 *)(param_1 + 0x197) = 1;
      }
    }
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: [BTC], wl_noisy_level = %d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x197));
    }
  }
  uVar4 = (**(code **)(param_1 + 0x388))(param_1,0x770);
  *(uint *)(param_1 + 0x1e0) = uVar4 & 0xffff;
  *(uint *)(param_1 + 0x1e4) = uVar4 >> 0x10;
  uVar4 = (**(code **)(param_1 + 0x388))(param_1,0x774);
  *(uint *)(param_1 + 0x1e8) = uVar4 & 0xffff;
  *(uint *)(param_1 + 0x1ec) = uVar4 >> 0x10;
  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: [BTC], Hi-Pri Rx/Tx: %d/%d, Lo-Pri Rx/Tx: %d/%d\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x1e4),*(undefined4 *)(param_1 + 0x1e0),uVar4 >> 0x10,
           uVar4 & 0xffff);
  }
  (**(code **)(param_1 + 0x378))(param_1,0x76e,0xc);
  if ((*(uint *)(param_1 + 0xf8) & 0xff00ff00) != 0) {
    bVar1 = false;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    goto LAB_000a8f02;
  }
  iVar2 = *(int *)(param_1 + 0x1e4);
  if (iVar2 == 0xffff) {
    if (((*(int *)(param_1 + 0x1e0) == 0xffff) && (*(int *)(param_1 + 0x1ec) == 0xffff)) &&
       (*(int *)(param_1 + 0x1e8) == 0xffff)) {
      bVar1 = false;
      *(undefined1 *)(param_1 + 0xf8) = 0;
      goto LAB_000a8f02;
    }
    *(undefined1 *)(param_1 + 0xf8) = 1;
LAB_000a8ec6:
    *(undefined4 *)(param_1 + 0x264) = 0;
    uVar4 = *(int *)(param_1 + 0x1e0) + iVar2 + *(int *)(param_1 + 0x1ec) +
            *(int *)(param_1 + 0x1e8);
    if ((uVar4 + 0x32 < *(uint *)(param_1 + 0x274)) || (*(uint *)(param_1 + 0x274) + 0x32 < uVar4))
    {
LAB_000a8ef4:
      bVar1 = *(char *)(param_1 + 0xa5) == '\0';
    }
    else {
      bVar1 = false;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xf8) = 1;
    if (((iVar2 != 0) || (*(int *)(param_1 + 0x1e0) != 0)) ||
       ((*(int *)(param_1 + 0x1ec) != 0 || (*(int *)(param_1 + 0x1e8) != 0)))) goto LAB_000a8ec6;
    uVar4 = *(int *)(param_1 + 0x264) + 1;
    if (uVar4 < 3) {
      *(uint *)(param_1 + 0x264) = uVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0x264) = 2;
    }
    uVar4 = 0;
    if (0x32 < *(uint *)(param_1 + 0x274)) goto LAB_000a8ef4;
    bVar1 = false;
  }
  *(uint *)(param_1 + 0x274) = uVar4;
LAB_000a8f02:
  (**(code **)(param_1 + 0x3c4))(param_1,6,&local_25);
  if (DAT_001cb8a7 == local_25) {
    uVar4 = 0;
  }
  else {
    if (local_25 == '\0') {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    DAT_001cb8a7 = local_25;
  }
  (**(code **)(param_1 + 0x3c4))(param_1,0x14,local_2c);
  pbVar5 = (byte *)(*(int *)(iVar9 + 0x28) + -1);
  cVar6 = '\0';
  do {
    pbVar5 = pbVar5 + 1;
    if (*pbVar5 <= local_2c[0]) break;
    cVar6 = cVar6 + '\x01';
  } while (cVar6 != '\x04');
  if (_LANCHOR2 != cVar6) {
    uVar4 = uVar4 | 4;
    _LANCHOR2 = cVar6;
  }
  (**(code **)(param_1 + 0x3c4))(param_1,5,&local_24);
  if (((local_24 != *(int *)(param_1 + 100)) ||
      ((local_20 & 0xffff) != (uint)*(ushort *)(param_1 + 0x68))) ||
     (local_20._2_1_ != *(char *)(param_1 + 0x6a))) {
    uVar4 = uVar4 | 8;
    *(int *)(param_1 + 100) = local_24;
    *(uint *)(param_1 + 0x68) = local_20;
    *(undefined4 *)(param_1 + 0x6c) = uStack_1c;
  }
  (**(code **)(param_1 + 0x3c4))(param_1,0x18,&local_30);
  if ((local_25 != '\0') && (*(int *)(param_1 + 0x80) != local_30)) {
    uVar4 = uVar4 | 0x10;
    *(int *)(param_1 + 0x80) = local_30;
  }
  puVar7 = (undefined1 *)(uint)DAT_00179069;
  bVar10 = puVar7 != (undefined1 *)(uint)*(byte *)(param_1 + 0x197);
  if (bVar10) {
    uVar4 = uVar4 | 0x20;
    puVar7 = &_LANCHOR2;
  }
  if (bVar10) {
    puVar7[1] = *(byte *)(param_1 + 0x197);
  }
  if (bVar1) {
    uVar4 = uVar4 | 0x40;
  }
  if (*(char *)(param_1 + 0x1b2) == '\a') {
    uVar8 = *(int *)(param_1 + 0x2b4) + 1;
    *(uint *)(param_1 + 0x2b4) = uVar8;
    if ((300 < uVar8) && (*(uint *)(param_1 + 0x2b0) < 3)) {
      iVar2 = *(uint *)(param_1 + 0x2b0) + 1;
      *(int *)(param_1 + 0x2b0) = iVar2;
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: [BTC], Try 2.4G coex from FDD to TDD (FDD:%d, TRY:%d)\n",&_LC0,&_LC0,uVar8,
               iVar2);
      }
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      uVar4 = uVar4 | 0x80;
    }
  }
  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: [BTC], %s(): change_map = 0x%x\n",&_LC0,&_LC0,"EXhalbtcoutsrc_WLStatusCheck",
           uVar4);
  }
  return uVar4;
}
