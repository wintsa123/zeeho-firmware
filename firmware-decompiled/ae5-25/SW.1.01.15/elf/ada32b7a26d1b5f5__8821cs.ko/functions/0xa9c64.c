// 功能：实现 halbtcoutsrc_getwifilinkinfo：处理相关业务逻辑；调用 rtw_mi_get_assoc_if_num、rtw_get_center_ch、rtw_linked_check、printk，使用字符串 "%s%sRTW: ERROR %s do not support n_assoc_ifac…"，根据条件分支处理，包含循环遍历。
// 名称：halbtcoutsrc_getwifilinkinfo
// 地址：0xa9c64
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 * halbtcoutsrc_getwifilinkinfo(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 local_44;
  int local_40;
  undefined1 local_3c;
  int local_38;
  int local_30;

  iVar5 = *(int *)(*(int *)(param_2 + 4) + 0x14);
  iVar1 = rtw_mi_get_assoc_if_num();
  if (*(char *)(iVar5 + 0x108) == '\0') {
    uVar6 = 0;
    local_38 = 0;
    local_40 = 0;
    local_30 = 0;
    local_44 = 0;
    local_3c = 0;
    uVar7 = 0;
  }
  else {
    bVar4 = 0;
    uVar6 = 0;
    uVar7 = 0;
    local_44 = 0;
    local_38 = 0;
    local_40 = 0;
    local_30 = 0;
    local_3c = 0;
    do {
      iVar3 = *(int *)(iVar5 + (uint)bVar4 * 4 + 0x104);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x43dc) == 3) {
          local_44 = rtw_get_center_ch(*(undefined1 *)(iVar3 + 0x710),*(undefined1 *)(iVar3 + 0x711)
                                       ,*(undefined1 *)(iVar3 + 0x712));
          iVar2 = rtw_linked_check(iVar3);
          if (iVar2 != 0) {
            uVar7 = 1;
          }
          uVar6 = 1;
          local_40 = iVar3;
        }
        else if (*(int *)(iVar3 + 0x43dc) == 2) {
          local_44 = rtw_get_center_ch(*(undefined1 *)(iVar3 + 0x710),*(undefined1 *)(iVar3 + 0x711)
                                       ,*(undefined1 *)(iVar3 + 0x712));
          uVar6 = 2;
          local_40 = iVar3;
        }
        else if ((*(uint *)(iVar3 + 0x18) & 0x10) == 0) {
          if (((*(uint *)(iVar3 + 0x18) & 8) != 0) && (iVar2 = rtw_linked_check(iVar3), iVar2 != 0))
          {
            local_3c = rtw_get_center_ch(*(undefined1 *)(iVar3 + 0x710),
                                         *(undefined1 *)(iVar3 + 0x711),
                                         *(undefined1 *)(iVar3 + 0x712));
            uVar6 = 3;
            local_30 = iVar3;
          }
        }
        else {
          local_44 = rtw_get_center_ch(*(undefined1 *)(iVar3 + 0x710),*(undefined1 *)(iVar3 + 0x711)
                                       ,*(undefined1 *)(iVar3 + 0x712));
          uVar6 = 4;
          local_38 = iVar3;
        }
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(iVar5 + 0x108));
  }
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else if (iVar1 != 1) {
    if (iVar1 == 2) {
      if (local_40 != 0 && local_30 != 0) {
        if (0xe < *(byte *)(local_30 + 0x710) == 0xe < *(byte *)(local_40 + 0x710)) {
          if (*(byte *)(local_30 + 0x710) < 0xf) {
            if (*(int *)(local_40 + 0x43dc) == 3) {
              uVar6 = 0xb;
            }
            else if (*(int *)(local_40 + 0x43dc) == 2) {
              uVar6 = 0xd;
            }
          }
          else if (*(int *)(local_40 + 0x43dc) == 3) {
            uVar6 = 0xc;
          }
          else if (*(int *)(local_40 + 0x43dc) == 2) {
            uVar6 = 0xe;
          }
        }
        else if (*(int *)(local_40 + 0x43dc) == 3) {
          uVar6 = 7;
        }
        else if (*(int *)(local_40 + 0x43dc) == 2) {
          uVar6 = 10;
        }
      }
      if (local_38 != 0 && local_30 != 0) {
        if (0xe < *(byte *)(local_30 + 0x710) == 0xe < *(byte *)(local_38 + 0x710)) {
          if (*(byte *)(local_30 + 0x710) < 0xf) {
            uVar6 = 0xb;
          }
          else {
            uVar6 = 0xc;
          }
        }
        else {
          uVar6 = 7;
        }
      }
    }
    else if ((*(char *)(param_2 + 10) == '\x01') && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s do not support n_assoc_iface > 2 (ant_num == 1)",&_LC0,&_LC0,
             "halbtcoutsrc_getwifilinkinfo");
    }
  }
  *param_1 = uVar6;
  *(undefined1 *)(param_1 + 1) = local_3c;
  *(undefined1 *)((int)param_1 + 5) = local_44;
  *(undefined1 *)((int)param_1 + 6) = uVar7;
  *(undefined1 *)((int)param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
