// 功能：实现 phydm_mp_dbg：处理相关业务逻辑；调用 memset、snprintf、phydm_print_hist_2_buf、phydm_nss_hitogram_mp、phydm_get_avg_phystatus_val，使用字符串 "BW=((%d)), fc=((CH-%d)) "，根据条件分支处理，包含循环遍历。
// 名称：phydm_mp_dbg
// 地址：0xcc918
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_dbg(int param_1,undefined4 param_2,uint *param_3,int param_4,uint *param_5)

{
  uint param4;
  char *param3;
  uint uVar1;
  int iVar2;
  uint local_7c;
  uint local_78;
  char local_74 [64];
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;

  local_74[0] = '\0';
  local_74[1] = '\0';
  local_74[2] = '\0';
  local_74[3] = '\0';
  memset(local_74 + 4,0,0x3c);
  local_78 = *param_3;
  local_7c = *param_5;
  if (**(char **)(param_1 + 0x1170) != '\0') {
    if (local_78 < local_7c) {
      param4 = (uint)**(byte **)(param_1 + 0x111c);
      iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,"BW=((%d)), fc=((CH-%d))\n",
                       0x14 << **(sbyte **)(param_1 + 0x1118),param4);
      uVar1 = local_78;
      local_78 = iVar2 + local_78;
      if (local_78 < local_7c) {
        iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,
                         "[PHY Histogram] ==============>\n",uVar1,param4);
        local_78 = local_78 + iVar2;
      }
    }
    phydm_print_hist_2_buf(param_1,param_1 + 0x2674,0xb,local_74,0x40);
    if (local_78 < local_7c) {
      iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,"%-16s=%s\n","[EVM_TH]",
                       local_74);
      local_78 = local_78 + iVar2;
    }
    phydm_print_hist_2_buf(param_1,param_1 + 0x265e,0xb,local_74,0x40);
    if (local_78 < local_7c) {
      iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,"%-16s=%s\n","[SNR_TH]",
                       local_74);
      local_78 = local_78 + iVar2;
    }
    phydm_nss_hitogram_mp(param_1,0xc,&local_78,param_4,&local_7c);
    phydm_nss_hitogram_mp(param_1,1,&local_78,param_4,&local_7c);
    phydm_get_avg_phystatus_val(param_1);
    if (local_78 < local_7c) {
      iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,
                       "[PHY Avg] ==============>\n");
      local_78 = local_78 + iVar2;
    }
    phydm_get_avg_phystatus_val(param_1);
    if (local_78 < local_7c) {
      iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,
                       "* %-8s Cnt=((%.3d)) RSSI:{%.2d}\n","[Beacon]",*(int *)(param_1 + 0x26bc),
                       (uint)*(byte *)(param_1 + 0x2741));
      local_78 = iVar2 + local_78;
      if (local_78 < local_7c) {
        iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,
                         "* %-8s Cnt=((%.3d)) RSSI:{%.2d}\n","[CCK]",*(int *)(param_1 + 0x26b4),
                         (uint)*(byte *)(param_1 + 0x2740));
        local_78 = local_78 + iVar2;
      }
    }
    uVar1 = 0;
    do {
      odm_memory_set(param_1,&local_2c,0,4);
      odm_memory_set(param_1,&local_30,0,4);
      odm_memory_set(param_1,&local_34,0,4);
      if ((uVar1 & 0xff) == 1) {
        iVar2 = *(int *)(param_1 + 0x2700);
        odm_move_memory(param_1,&local_2c,param_1 + 0x2745,*(undefined1 *)(param_1 + 0x90));
        odm_move_memory(param_1,&local_30,param_1 + 0x2747,*(undefined1 *)(param_1 + 0x90));
        odm_move_memory(param_1,&local_34,param_1 + 0x2746,1);
        param3 = "[1-SS]";
      }
      else {
        iVar2 = *(int *)(param_1 + 0x26c4);
        odm_move_memory(param_1,&local_2c,param_1 + 0x2742,*(undefined1 *)(param_1 + 0x90));
        odm_move_memory(param_1,&local_30,param_1 + 0x2744,*(undefined1 *)(param_1 + 0x90));
        odm_move_memory(param_1,&local_34,param_1 + 0x2743,1);
        param3 = "[L-OFDM]";
      }
      if (local_78 < local_7c) {
        iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,
                         "* %-8s Cnt=((%.3d)) RSSI:{%.2d, %.2d, %.2d, %.2d} SNR:{%.2d, %.2d, %.2d, %.2d} EVM:{-%.2d, -%.2d, -%.2d, -%.2d}\n"
                         ,param3,iVar2,(uint)local_2c,(uint)local_2b,(uint)local_2a,(uint)local_29,
                         (uint)local_30,(uint)local_2f,(uint)local_2e,(uint)local_2d,(uint)local_34,
                         (uint)local_33,(uint)local_32,(uint)local_31);
        local_78 = local_78 + iVar2;
      }
      if (uVar1 == 4) break;
      uVar1 = uVar1 + 1;
    } while ((uVar1 & 0xff) <= (uint)*(byte *)(param_1 + 0x90));
    phydm_reset_phystatus_statistic(param_1);
    if (local_78 < local_7c) {
      iVar2 = snprintf((char *)(local_78 + param_4),local_7c - local_78,
                       "rxsc_idx {Legacy, 20, 40, 80} = {%d, %d, %d, %d}\n",
                       (int)*(char *)(param_1 + 0x11b4),(int)*(char *)(param_1 + 0x11b3),
                       (int)*(char *)(param_1 + 0x11b2),(int)*(char *)(param_1 + 0x11b1));
      local_78 = local_78 + iVar2;
    }
    *param_3 = local_78;
    *param_5 = local_7c;
  }
  return;
}
