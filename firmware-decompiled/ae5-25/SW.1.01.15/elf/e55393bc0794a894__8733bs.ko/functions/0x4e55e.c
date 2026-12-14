// 功能：实现 rtw_free_all_stainfo：清理、释放相关资源或注销对象；调用 rtw_get_bcmc_stainfo、rtw_end_of_queue_search、printk、offset、__local_bh_enable_ip，使用字符串 "rtw_stainfo_offset"，根据条件分支处理，包含循环遍历。
// 名称：rtw_free_all_stainfo
// 地址：0x4e55e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_all_stainfo(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar8;
  byte *pbVar7;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint local_60 [2];
  int *local_58;
  uint *local_54;
  int *local_50;
  char *local_4c;
  byte abStack_48 [36];

  piVar2 = (int *)rtw_get_bcmc_stainfo();
  if (*(int *)(param_1 + 0x1470) != 1) {
    *(int *)(((uint)local_60 & 0xffffe000) + 4) =
         *(int *)(((uint)local_60 & 0xffffe000) + 4) + 0x200;
    local_58 = (int *)(param_1 + 0x1370);
    local_50 = (int *)(param_1 + 0x1470);
    uVar11 = 0;
    local_54 = &rtw_drv_log_level;
    local_4c = "rtw_stainfo_offset";
    do {
      piVar1 = local_58;
      piVar9 = (int *)*local_58;
      while (iVar3 = rtw_end_of_queue_search(piVar1,piVar9), iVar3 == 0) {
        piVar10 = (int *)*piVar9;
        if (piVar2 != piVar9 + -2) {
          piVar4 = (int *)piVar9[1];
          piVar10[1] = (int)piVar4;
          *piVar4 = (int)piVar10;
          *piVar9 = (int)piVar9;
          piVar9[1] = (int)piVar9;
          uVar6 = (int)(piVar9 + -2) - *(int *)(param_1 + 0x1364);
          uVar5 = uVar6 >> 6;
          if (uVar6 < 0x1a800) {
            abStack_48[uVar11] = (byte)((ulonglong)uVar5 * 0x4d48740 >> 0x20);
            uVar11 = uVar11 + 1 & 0xff;
          }
          else if (3 < *local_54) {
            local_60[0] = uVar5 / 0x35;
            printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,local_4c);
          }
        }
        piVar9 = piVar10;
      }
      local_58 = local_58 + 2;
    } while (local_58 != local_50);
    __local_bh_enable_ip(0x4e5d8,0x200);
    if (uVar11 != 0) {
      pbVar8 = abStack_48;
      do {
        pbVar7 = pbVar8 + 1;
        uVar5 = (uint)*pbVar8;
        if ((0x1f < uVar5) && (3 < rtw_drv_log_level)) {
          local_60[0] = uVar5;
          printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,
                 "rtw_get_stainfo_by_offset");
        }
        rtw_free_stainfo(param_1,uVar5 * 0xd40 + *(int *)(param_1 + 0x1364));
        pbVar8 = pbVar7;
      } while (pbVar7 != abStack_48 + uVar11);
    }
  }
  return;
}
