// 功能：实现 rtw_free_all_stainfo：清理、释放相关资源或注销对象；调用 rtw_get_bcmc_stainfo、rtw_end_of_queue_search、printk、offset、__local_bh_enable_ip，使用字符串 "rtw_st_ctl_clear_tracker_q"，根据条件分支处理，包含循环遍历。
// 名称：rtw_free_all_stainfo
// 地址：0x4e7d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_all_stainfo(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint local_60 [3];
  int *local_54;
  char *local_50;
  char *local_4c;
  byte abStack_48 [36];

  piVar1 = (int *)rtw_get_bcmc_stainfo();
  if (*(int *)(param_1 + 0x14c8) != 1) {
    *(int *)(((uint)local_60 & 0xffffe000) + 4) =
         *(int *)(((uint)local_60 & 0xffffe000) + 4) + 0x200;
    piVar11 = (int *)(param_1 + 0x13c8);
    local_54 = (int *)(param_1 + 0x14c8);
    uVar10 = 0;
    local_50 = "rtw_st_ctl_clear_tracker_q";
    do {
      local_4c = local_50 + 0x30;
      piVar8 = (int *)*piVar11;
      while (iVar2 = rtw_end_of_queue_search(piVar11,piVar8), iVar2 == 0) {
        piVar9 = (int *)*piVar8;
        if (piVar1 != piVar8 + -2) {
          piVar3 = (int *)piVar8[1];
          piVar9[1] = (int)piVar3;
          *piVar3 = (int)piVar9;
          *piVar8 = (int)piVar8;
          piVar8[1] = (int)piVar8;
          uVar5 = (int)(piVar8 + -2) - *(int *)(param_1 + 0x13bc);
          uVar4 = uVar5 / 0xd70;
          if (uVar5 < 0x1ae00) {
            abStack_48[uVar10] = (byte)uVar4;
            uVar10 = uVar10 + 1 & 0xff;
          }
          else if (3 < rtw_drv_log_level) {
            local_60[0] = uVar4;
            printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,local_4c);
          }
        }
        piVar8 = piVar9;
      }
      piVar11 = piVar11 + 2;
    } while (piVar11 != local_54);
    __local_bh_enable_ip(0x4e840,0x200);
    if (uVar10 != 0) {
      pbVar7 = abStack_48;
      do {
        pbVar6 = pbVar7 + 1;
        uVar4 = (uint)*pbVar7;
        if ((0x1f < uVar4) && (3 < rtw_drv_log_level)) {
          local_60[0] = uVar4;
          printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,
                 "rtw_get_stainfo_by_offset");
        }
        rtw_free_stainfo(param_1,uVar4 * 0xd70 + *(int *)(param_1 + 0x13bc));
        pbVar7 = pbVar6;
      } while (pbVar6 != abStack_48 + uVar10);
    }
  }
  return;
}
