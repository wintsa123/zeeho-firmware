// 功能：实现 rtw_rfctl_decide_init_chplan：初始化、分配或创建对象并建立所需关联；调用 rtw_is_channel_plan_valid、printk、strncmp、rtw_get_chplan_worldwide、rtw_get_chplan_from_country，使用字符串 "%s%sRTW: %s unsupported hw_chplan:0x%02X "，并访问全局量 LAB_0002c162，根据条件分支处理。
// 名称：rtw_rfctl_decide_init_chplan
// 地址：0x2c138
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_decide_init_chplan
               (int param_1,undefined1 *param_2,uint param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  char *__s1;
  byte *pbVar4;
  uint uVar5;
  byte local_26 [6];

  if (param_2 == (undefined1 *)0x0) {
LAB_0002c162:
    iVar1 = rtw_is_channel_plan_valid(param_3);
    pbVar4 = (byte *)0x0;
    if (iVar1 != 0) goto LAB_0002c184;
    if ((param_5 == '\x01') && (param_5 = '\0', rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %s unsupported hw_chplan:0x%02X\n",&_LC1,&_LC1,"rtw_rfctl_decide_init_chplan"
             ,param_3);
      param_5 = '\0';
    }
    param_3 = 0xffffffff;
    pbVar4 = (byte *)0x0;
LAB_0002c188:
    iVar1 = *(int *)(param_1 + -0x56c);
    __s1 = (char *)(iVar1 + 0x2ee2);
    uVar5 = (uint)*(byte *)(iVar1 + 0x2ee4);
    if ((__s1 != (char *)0x0) && (iVar2 = strncmp(__s1,"99",2), iVar2 != 0)) {
      iVar2 = strncmp(__s1,"00",2);
      if (iVar2 == 0) {
LAB_0002c1c6:
        rtw_get_chplan_worldwide(local_26);
      }
      else {
        iVar2 = rtw_get_chplan_from_country(__s1,local_26);
        if (iVar2 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: %s unsupported sw_alpha2:\"%c%c\"\n",&_LC1,&_LC1,
                   "rtw_rfctl_decide_init_chplan",*(undefined1 *)(iVar1 + 0x2ee2),
                   *(undefined1 *)(iVar1 + 0x2ee3));
          }
          goto LAB_0002c23c;
        }
        iVar1 = strncmp(__s1,"00",2);
        if (iVar1 == 0) goto LAB_0002c1c6;
      }
      pbVar4 = local_26;
      param_3 = (uint)local_26[2];
      goto LAB_0002c24c;
    }
LAB_0002c23c:
    iVar1 = rtw_is_channel_plan_valid(uVar5);
    if (iVar1 != 0) {
      pbVar4 = (byte *)0x0;
      param_3 = uVar5;
      goto LAB_0002c24c;
    }
    if (uVar5 != 0xff) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s unsupported sw_chplan:0x%02X\n",&_LC1,&_LC1,
               "rtw_rfctl_decide_init_chplan",uVar5);
        goto LAB_0002c32e;
      }
      if (param_3 != 0xffffffff) goto LAB_0002c24c;
      param_3 = 0x7f;
      goto LAB_0002c25c;
    }
LAB_0002c32e:
    if (param_3 != 0xffffffff) goto LAB_0002c24c;
    param_3 = 0x7f;
    if (rtw_drv_log_level == 0) goto LAB_0002c25c;
    param_3 = 0x7f;
    printk("%s%sRTW: %s use def_chplan:0x%02X\n",&_LC1,&_LC1,"rtw_rfctl_decide_init_chplan",0x7f);
LAB_0002c360:
    uVar3 = (undefined1)param_3;
    if (pbVar4 != (byte *)0x0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s country code:\"%c%c\"\n",&_LC1,&_LC1,"rtw_rfctl_decide_init_chplan",
               *pbVar4,pbVar4[1]);
      }
      goto LAB_0002c264;
    }
  }
  else {
    iVar1 = rtw_get_chplan_from_country(param_2,local_26);
    if (iVar1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s unsupported hw_alpha2:\"%c%c\"\n",&_LC1,&_LC1,
               "rtw_rfctl_decide_init_chplan",*param_2,param_2[1]);
      }
      goto LAB_0002c162;
    }
    param_3 = (uint)local_26[2];
    pbVar4 = local_26;
LAB_0002c184:
    if (param_5 != '\x01') goto LAB_0002c188;
LAB_0002c24c:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s chplan:0x%02X\n",&_LC1,&_LC1,"rtw_rfctl_decide_init_chplan",param_3);
      goto LAB_0002c360;
    }
LAB_0002c25c:
    uVar3 = (undefined1)param_3;
    if (pbVar4 != (byte *)0x0) goto LAB_0002c264;
  }
  uVar3 = (undefined1)param_3;
  iVar1 = rtw_chplan_ids_is_world_wide(param_3 & 0xff,0xff);
  if (iVar1 == 0) {
    _rtw_memcpy(local_26,&_LC23,2);
    local_26[3] = local_26[3] | 0xf;
    local_26[4] = 0xe;
    local_26[5] = 0xff;
  }
  else {
    rtw_get_chplan_worldwide(local_26);
  }
LAB_0002c264:
  *(bool *)param_1 = param_5 != '\0';
  *(undefined4 *)(param_1 + 8) = 0;
  *(byte *)(param_1 + 0xc) = local_26[0];
  *(byte *)(param_1 + 0x13) = local_26[0];
  *(byte *)(param_1 + 0xd) = local_26[1];
  *(byte *)(param_1 + 0x14) = local_26[1];
  *(undefined1 *)(param_1 + 0xe) = uVar3;
  *(undefined1 *)(param_1 + 0x15) = uVar3;
  *(byte *)(param_1 + 0xf) = local_26[3] & 3;
  *(char *)(param_1 + 0x10) = (char)((local_26[3] & 0xf) >> 2);
  *(byte *)(param_1 + 0x11) = local_26[4];
  *(byte *)(param_1 + 0x12) = local_26[5];
  return;
}
