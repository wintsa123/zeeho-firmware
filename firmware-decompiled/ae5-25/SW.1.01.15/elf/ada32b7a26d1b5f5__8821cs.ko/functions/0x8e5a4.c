// 功能：实现 rtw_mp_phypara：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、printk、strncmp、sscanf，使用字符串 "%s%sRTW: %s:priv in=%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_phypara
// 地址：0x8e5a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_mp_phypara(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  byte bVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  char *local_a8;
  undefined4 local_a4;
  ushort local_9e;
  uint local_9c;
  char acStack_98 [128];

  iVar8 = *(int *)(param_1 + 0x480);
  iVar9 = *(int *)(iVar8 + 0x4558);
  local_9c = 0;
  pcVar7 = (char *)(uint)(ushort)param_3[1];
  if (pcVar7 < (char *)0x80) {
    uVar4 = *param_3;
    pcVar6 = *(char **)(((uint)&local_a8 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,(uint)pcVar7) && pcVar7 + uVar4 <= pcVar6) {
      pcVar6 = (char *)0x0;
    }
    pcVar1 = pcVar7;
    if (pcVar6 == (char *)0x0) {
      pcVar1 = (char *)arm_copy_from_user(acStack_98,uVar4,pcVar7);
    }
    if (pcVar1 == (char *)0x0) {
      if (3 < rtw_drv_log_level) {
        local_a8 = acStack_98;
        printk("%s%sRTW: %s:priv in=%s\n",&_LC1,&_LC1,"rtw_mp_phypara");
      }
      iVar2 = strncmp(acStack_98,"write_xcap=",0xb);
      if (iVar2 == 0) {
        iVar2 = sscanf(acStack_98,"write_xcap=%d",(int *)&local_9c);
        local_9c = local_9c & 0x7f;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: get crystal_cap %d\n",&_LC1,&_LC1);
        }
        bVar5 = *(char *)(*(int *)(iVar8 + 0x14) + 1) - 0x2a;
        bVar10 = bVar5 == 2;
        if (bVar5 < 3) {
          bVar10 = iVar2 == 1;
        }
        if (bVar10) {
          local_9e = (ushort)local_9c | 0x80 | ((ushort)local_9c | 0x80) << 8;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: Get crystal_cap 0x%x\n",&_LC1,&_LC1);
          }
          iVar8 = rtw_efuse_map_write(iVar8,0x110,2,&local_9e);
          if (iVar8 == 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: rtw_efuse_map_write xcap error!!\n",&_LC1,&_LC1,"rtw_mp_phypara")
              ;
            }
            builtin_strncpy(param_4,"write xcap pgdata fail",0x17);
            iVar2 = -0xe;
          }
          else {
            builtin_strncpy(param_4,"write xcap pgdata ok",0x15);
            iVar2 = 1;
          }
        }
      }
      else {
        iVar2 = sscanf(acStack_98,"xcap=%d",(int *)&local_9c);
        if (iVar2 == 1) {
          *(char *)(iVar9 + 0x40a1) = (char)local_9c;
          if (3 < rtw_drv_log_level) {
            local_a8 = (char *)(local_9c & 0xff);
            printk("%s%sRTW: %s:crystal_cap=%d\n",&_LC1,&_LC1,"rtw_mp_phypara");
          }
          iVar8 = rtw_phydm_set_crystal_cap(iVar8,*(undefined1 *)(iVar9 + 0x40a1));
          if (iVar8 == 0) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR set crystal_cap failed\n",&_LC1,&_LC1);
            }
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_mp.c",0x68d);
          }
          sprintf(param_4,"Set xcap=%d",local_9c);
        }
      }
      sVar3 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar3 + 1;
    }
    else {
      __memzero(acStack_98 + ((int)pcVar7 - (int)pcVar1),pcVar1);
      iVar2 = -0xe;
    }
  }
  else if (rtw_drv_log_level < 2) {
    iVar2 = -0xe;
  }
  else {
    local_a4 = 0x80;
    local_a8 = pcVar7;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_phypara")
    ;
    iVar2 = -0xe;
  }
  return iVar2;
}
