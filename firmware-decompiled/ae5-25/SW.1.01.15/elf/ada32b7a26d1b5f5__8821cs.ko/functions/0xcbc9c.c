// 功能：实现 phydm_avg_phy_val_nss：处理相关业务逻辑；调用 odm_memory_set、printk、__aeabi_uidiv，使用字符串 "[L-OFDM]"，根据条件分支处理，包含循环遍历。
// 名称：phydm_avg_phy_val_nss
// 地址：0xcbc9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_avg_phy_val_nss(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *local_3c;
  undefined4 *local_38;
  char *local_34;
  undefined1 local_29 [5];

  iVar10 = param_2;
  odm_memory_set(param_1,local_29,0,1);
  if (param_2 == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x64c);
    puVar6 = (undefined1 *)(param_1 + 0x6ca);
    puVar7 = (undefined1 *)(param_1 + 0x6cc);
    iVar8 = param_1 + 0x648;
    iVar9 = param_1 + 0x654;
    local_3c = (undefined1 *)(param_1 + 0x6cb);
    local_38 = (undefined4 *)(param_1 + 0x650);
    iVar2 = *(int *)(param_1 + 0x64c);
    local_34 = "[L-OFDM]";
  }
  else {
    if (param_2 != 1) {
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [warning] %s\n",&_LC0,&_LC0,"phydm_avg_phy_val_nss");
      return;
    }
    puVar5 = (undefined4 *)(param_1 + 0x688);
    puVar6 = (undefined1 *)(param_1 + 0x6cd);
    puVar7 = (undefined1 *)(param_1 + 0x6cf);
    iVar8 = param_1 + 0x68c;
    iVar9 = param_1 + 0x694;
    local_3c = (undefined1 *)(param_1 + 0x6ce);
    local_38 = (undefined4 *)(param_1 + 0x690);
    iVar2 = *(int *)(param_1 + 0x688);
    local_34 = "[1-SS]";
  }
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      bVar4 = 0;
      do {
        uVar3 = (uint)bVar4;
        uVar1 = __aeabi_uidiv(*(undefined4 *)(iVar8 + uVar3 * 4),*puVar5);
        puVar6[uVar3] = uVar1;
        uVar1 = __aeabi_uidiv(*(undefined4 *)(iVar9 + uVar3 * 4),*puVar5);
        puVar7[uVar3] = uVar1;
        bVar4 = bVar4 + 1;
      } while (bVar4 < *(byte *)(param_1 + 0x90));
    }
    local_29[0] = __aeabi_uidiv(*local_38,*puVar5);
    *local_3c = local_29[0];
  }
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] * %-8s Cnt= ((%.3d)) RSSI:{%.2d} SNR:{%.2d} EVM:{-%.2d}\n",&_LC0,&_LC0,
           local_34,*puVar5,*puVar6,*puVar7,local_29[0],iVar10);
  }
  return;
}
