// 功能：实现 phydm_calculate_rssi_min_max：处理相关业务逻辑；调用 printk、phydm_rssi_monitor_h2c，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_calculate_rssi_min_max
// 地址：0xe7648
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_calculate_rssi_min_max(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  char cVar7;

  if (*(char *)(param_1 + 0x13c) == '\0') {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC3,&_LC3,"phydm_calculate_rssi_min_max");
  }
  puVar4 = (undefined4 *)(param_1 + 0x26c);
  cVar3 = '\0';
  cVar5 = '\0';
  cVar6 = 'd';
  cVar7 = '\0';
  do {
    puVar4 = puVar4 + 1;
    puVar2 = (ushort *)*puVar4;
    if ((puVar2 != (ushort *)0x0) && ((*puVar2 & 1) != 0)) {
      cVar5 = cVar5 + '\x01';
      uVar1 = puVar2[0xc];
      if ((char)uVar1 < cVar6) {
        *(char *)(param_1 + 0x142) = cVar3;
        cVar6 = (char)uVar1;
      }
      uVar1 = puVar2[0xc];
      if (cVar7 < (char)uVar1) {
        *(char *)(param_1 + 0x145) = cVar3;
        cVar7 = (char)uVar1;
      }
      if ((puVar2[0x15] & 0x10) == 0) {
        phydm_rssi_monitor_h2c(param_1);
      }
      if (*(char *)(param_1 + 0x159) == cVar5) break;
    }
    cVar3 = cVar3 + '\x01';
  } while (puVar4 != (undefined4 *)(param_1 + 0x2ec));
  *(undefined1 *)(param_1 + 0x143) = *(undefined1 *)(param_1 + 0x141);
  *(char *)(param_1 + 0x144) = cVar7;
  *(char *)(param_1 + 0x141) = cVar6;
  return;
}
