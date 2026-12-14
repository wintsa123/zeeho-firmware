// 功能：实现 phydm_get_bb_mod_ra_mask：查询、读取或获取所需数据；调用 printk、phydm_get_tx_stream_num，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s invalid STA "，并访问全局量 LAB_000d69a8，根据条件分支处理。
// 名称：phydm_get_bb_mod_ra_mask
// 地址：0xd696c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined8 phydm_get_bb_mod_ra_mask(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;

  puVar6 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar6 == (ushort *)0x0) || ((*puVar6 & 1) == 0)) {
    uVar4 = *(uint *)(param_1 + 0x28) & 0x200;
    uVar5 = 0;
    if (uVar4 != 0) {
      if (rtw_drv_log_level < 4) {
        uVar4 = 0;
      }
      uVar5 = 0;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [Warning] %s invalid STA\n",&_LC8,&_LC8,"phydm_get_bb_mod_ra_mask")
        ;
        uVar4 = 0;
        uVar5 = 0;
      }
    }
    goto LAB_000d69a8;
  }
  iVar8 = *(int *)(puVar6 + 0x18);
  iVar7 = *(int *)(puVar6 + 0x28);
  iVar2 = phydm_get_tx_stream_num(param_1,*(undefined4 *)(puVar6 + 10));
  cVar1 = *(char *)((int)puVar6 + 0x29);
  uVar4 = *(uint *)(puVar6 + 0x20);
  uVar5 = *(uint *)(puVar6 + 0x22);
  if (((((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] macid=%d ori_RA_Mask= 0x%llx\n",&_LC8,&_LC8,(char)puVar6[4],uVar4,
              uVar5), (*(uint *)(param_1 + 0x28) & 0x200) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] wireless_mode=0x%x, tx_ss=%d, BW=%d, MimoPs=%d, rssi_lv=%d\n",&_LC8,
           &_LC8,iVar7,iVar2,iVar8,(byte)puVar6[0x2a] & 3,cVar1);
  }
  if ((puVar6[0x2a] & 3) == 0) {
    iVar2 = 1;
  }
  if (iVar7 == 1) {
    uVar4 = uVar4 & 0xf;
    uVar5 = 0;
    if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) goto LAB_000d69a8;
LAB_000d6b0c:
    if (rtw_drv_log_level < 4) {
      if (iVar7 == 1) goto LAB_000d69a8;
      goto LAB_000d6b24;
    }
    printk("%s%sRTW: [PHYDM] Mod by mode=0x%llx\n",&_LC8,&_LC8,rtw_drv_log_level,uVar4,uVar5);
    if (iVar7 != 1) goto LAB_000d6b24;
  }
  else {
    if (iVar7 == 2) {
      uVar4 = uVar4 & 0xff0;
      uVar5 = 0;
LAB_000d6b00:
      if ((*(uint *)(param_1 + 0x28) & 0x200) != 0) goto LAB_000d6b0c;
    }
    else {
      if (iVar7 == 3) {
        uVar4 = uVar4 & 0xff5;
        uVar5 = 0;
        goto LAB_000d6b00;
      }
      if (iVar7 == 7) {
        if (iVar2 == 1) {
          if (iVar8 == 1) {
            uVar5 = 0xf015;
          }
          else {
            uVar5 = 0xf005;
          }
          uVar4 = (uVar5 | 0xf0000) & uVar4;
          uVar5 = 0;
        }
        else if (iVar2 == 2) {
          if (iVar8 == 1) {
            uVar4 = uVar4 & 0xffff01f;
          }
          else {
            uVar4 = uVar4 & 0xffff00f;
          }
          uVar4 = uVar4 & 0xfffffff5;
          uVar5 = 0;
        }
        else {
          uVar4 = uVar4 & 0xfffff015;
          if (iVar2 == 3) {
            uVar5 = uVar5 & 0xf;
          }
          else {
            uVar5 = uVar5 & 0xfff;
          }
        }
        goto LAB_000d6b00;
      }
      if (iVar7 == 6) {
        if (iVar2 == 1) {
          if (iVar8 == 1) {
            uVar5 = 0xf030;
          }
          else {
            uVar5 = 0xf010;
          }
          uVar4 = (uVar5 | 0xf0000) & uVar4;
          uVar5 = 0;
        }
        else if (iVar2 == 2) {
          if (iVar8 == 1) {
            uVar4 = uVar4 & 0xffff03f;
          }
          else {
            uVar4 = uVar4 & 0xffff01f;
          }
          uVar4 = uVar4 & 0xfffffff0;
          uVar5 = 0;
        }
        else {
          uVar4 = uVar4 & 0xfffff010;
          if (iVar2 == 3) {
            uVar5 = uVar5 & 0xf;
          }
          else {
            uVar5 = uVar5 & 0xfff;
          }
        }
        goto LAB_000d6b00;
      }
      if (iVar7 == 0xb) {
        if (iVar2 == 1) {
          uVar4 = uVar4 & 0x3ff015;
          uVar5 = 0;
        }
        else if (iVar2 == 2) {
          uVar4 = uVar4 & 0xfffff015;
          uVar5 = 0;
        }
        else {
          uVar4 = uVar4 & 0xfffff015;
          if (iVar2 == 3) {
            uVar5 = uVar5 & 0x3ff;
          }
          else {
            uVar5 = uVar5 & 0xfffff;
          }
        }
        if (iVar8 == 0) {
          uVar4 = uVar4 & 0x7fdff015;
          uVar5 = uVar5 & 0x7ffff;
        }
        else if (iVar8 == 2) {
          uVar5 = uVar5 & 0xfffbf;
        }
        goto LAB_000d6b00;
      }
      if (iVar7 == 10) {
        if (iVar2 == 1) {
          uVar4 = uVar4 & 0x3ff010;
          uVar5 = 0;
        }
        else if (iVar2 == 2) {
          uVar4 = uVar4 & 0xfffff010;
          uVar5 = 0;
        }
        else {
          uVar4 = uVar4 & 0xfffff010;
          if (iVar2 == 3) {
            uVar5 = uVar5 & 0x3ff;
          }
          else {
            uVar5 = uVar5 & 0xfffff;
          }
        }
        if (iVar8 == 0) {
          uVar4 = uVar4 & 0x7fdff010;
          uVar5 = uVar5 & 0x7ffff;
        }
        else if (iVar8 == 2) {
          uVar5 = uVar5 & 0xfffbf;
        }
        else if (iVar8 == 3) {
          uVar5 = 0;
        }
        goto LAB_000d6b00;
      }
      if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [Warrning] RA mask is Not found\n",&_LC8,&_LC8);
        goto LAB_000d6b00;
      }
    }
LAB_000d6b24:
    if (*(char *)(param_1 + 0x162c) != '\0') {
      uVar3 = 0xfffffff0;
      if (cVar1 == '\0') {
        uVar3 = 0xffffffff;
      }
      uVar4 = uVar3 & uVar4;
      goto LAB_000d69a8;
    }
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        uVar4 = uVar4 & 0xfffffff0;
      }
      else if (cVar1 == '\x02') {
        uVar4 = uVar4 & 0xffffefe0;
      }
      else if (cVar1 == '\x03') {
        uVar4 = uVar4 & 0xffffcfc0;
      }
      else if (cVar1 == '\x04') {
        uVar4 = uVar4 & 0xffff8f80;
      }
      else {
        uVar4 = uVar4 & 0xffff0f00;
      }
    }
  }
  if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Mod by RSSI=0x%llx\n",&_LC8,&_LC8,rtw_drv_log_level,uVar4,uVar5);
  }
LAB_000d69a8:
  return CONCAT44(uVar5,uVar4);
}
