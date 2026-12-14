// 功能：实现 mpt_SetRFPath_819X：设置、写入或发送数据；调用 rtw_hal_write_bbreg、printk，使用字符串 "%s%sRTW: Unsupported RFChipID for switching a…"，并访问全局量 LAB_000ad9a0，根据条件分支处理。
// 名称：mpt_SetRFPath_819X
// 地址：0xad8e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mpt_SetRFPath_819X(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_20;
  byte local_19;

  iVar4 = *(int *)(param_1 + 0x4558);
  local_19 = 0;
  iVar3 = *(int *)(iVar4 + 0x4148);
  iVar5 = *(int *)(iVar4 + 0x414c);
  local_20 = 0x21300;
  if (iVar3 == 8) {
    local_20 = 0x1121311;
    local_19 = 0x80;
    rtw_hal_write_bbreg(param_1,0x824,0xe,2);
    rtw_hal_write_bbreg(param_1,0x82c,0xe,1);
    if (*(char *)(iVar4 + 0x33a) == '\x02') {
      rtw_hal_write_bbreg(param_1,0x870,0x400,0);
      rtw_hal_write_bbreg(param_1,0x870,0x4000000,1);
      rtw_hal_write_bbreg(param_1,0x864,0x400,0);
      rtw_hal_write_bbreg(param_1,0x878,2,1);
      rtw_hal_write_bbreg(param_1,0x878,0x20000,0);
    }
    *(undefined4 *)(param_1 + 0x365c) = 0;
    uVar7 = 3;
LAB_000ad9a0:
    if (iVar5 == 8) {
      bVar2 = true;
      goto LAB_000adb6e;
    }
    if (iVar5 == 0xc) {
      bVar2 = true;
LAB_000adbd8:
      local_19 = local_19 | 1;
      uVar6 = 3;
    }
    else {
      if (iVar5 != 4) {
        return;
      }
      bVar2 = true;
LAB_000adbba:
      local_19 = local_19 | 5;
      uVar6 = 2;
    }
  }
  else {
    if (iVar3 == 0xc) {
      local_20 = 0x3321333;
      local_19 = 0xc0;
      rtw_hal_write_bbreg(param_1,0x824,0xe,2);
      rtw_hal_write_bbreg(param_1,0x82c,0xe,2);
      if (*(char *)(iVar4 + 0x33a) == '\x02') {
        rtw_hal_write_bbreg(param_1,0x870,0x400,0);
        rtw_hal_write_bbreg(param_1,0x870,0x4000000,0);
        rtw_hal_write_bbreg(param_1,0x878,2,1);
        rtw_hal_write_bbreg(param_1,0x878,0x20000,1);
      }
      *(undefined4 *)(param_1 + 0x365c) = 0x16;
      uVar7 = 3;
      goto LAB_000ad9a0;
    }
    if (iVar3 == 4) {
      local_20 = 0x2221322;
      local_19 = 0x40;
      rtw_hal_write_bbreg(param_1,0x824,0xe,1);
      rtw_hal_write_bbreg(param_1,0x82c,0xe,2);
      if ((byte)(*(char *)(iVar4 + 0x33a) - 1U) < 2) {
        rtw_hal_write_bbreg(param_1,0x870,0x400,1);
        rtw_hal_write_bbreg(param_1,0x860,0x400,0);
        rtw_hal_write_bbreg(param_1,0x870,0x4000000,0);
        rtw_hal_write_bbreg(param_1,0x878,2,0);
        rtw_hal_write_bbreg(param_1,0x878,0x20000,1);
      }
      *(undefined4 *)(param_1 + 0x365c) = 1;
      uVar7 = 2;
      goto LAB_000ad9a0;
    }
    if (iVar5 != 8) {
      if (iVar5 == 0xc) {
        uVar7 = 0;
        bVar2 = false;
        goto LAB_000adbd8;
      }
      if (iVar5 != 4) {
        return;
      }
      uVar7 = 0;
      bVar2 = false;
      goto LAB_000adbba;
    }
    uVar7 = 0;
    bVar2 = false;
LAB_000adb6e:
    uVar6 = 1;
  }
  if (!bVar2) {
    return;
  }
  bVar1 = *(byte *)(iVar4 + 0x338);
  if (bVar1 < 3) {
    if (bVar1 != 0) {
LAB_000adbf2:
      rtw_hal_write_bbreg(param_1,0x90c,0x7fffffff,local_20);
      rtw_hal_write_bbreg(param_1,0x804,0xf,uVar7);
      rtw_hal_write_bbreg(param_1,0xc04,0xf,uVar6);
      rtw_hal_write_bbreg(param_1,0xd04,0xf,uVar6);
      if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 3U) < 3) {
        rtw_hal_write_bbreg(param_1,0xc04,0xf0,uVar6);
        rtw_hal_write_bbreg(param_1,0xd04,0xf0,uVar6);
      }
      rtw_hal_write_bbreg(param_1,0xa04,0xff000000,local_19);
      return;
    }
  }
  else if (bVar1 == 4) goto LAB_000adbf2;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Unsupported RFChipID for switching antenna.\n",&_LC0,&_LC0);
  }
  return;
}
