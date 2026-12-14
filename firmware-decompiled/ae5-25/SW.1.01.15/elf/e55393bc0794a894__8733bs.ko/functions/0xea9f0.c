// 功能：实现 phydm_calculate_rssi_min_max：处理相关业务逻辑；调用 printk、phydm_rssi_monitor_h2c，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_calculate_rssi_min_max
// 地址：0xea9f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_calculate_rssi_min_max
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;

  if (*(char *)(param_1 + 0x118c) != '\0') {
    iVar2 = param_1;
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      iVar2 = printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC3,&_LC3,"phydm_calculate_rssi_min_max",
                     param_4);
    }
    puVar4 = (undefined4 *)(param_1 + 0x12bc);
    cVar5 = '\0';
    cVar6 = '\0';
    cVar7 = 'd';
    cVar8 = '\0';
    do {
      puVar4 = puVar4 + 1;
      puVar3 = (ushort *)*puVar4;
      if ((puVar3 != (ushort *)0x0) && ((*puVar3 & 1) != 0)) {
        cVar6 = cVar6 + '\x01';
        cVar1 = (char)puVar3[0xc];
        if (cVar1 < cVar7) {
          iVar2 = 0x1192;
        }
        if (cVar1 < cVar7) {
          *(char *)(param_1 + iVar2) = cVar5;
          cVar7 = cVar1;
        }
        cVar1 = (char)puVar3[0xc];
        if (cVar8 < cVar1) {
          iVar2 = 0x1195;
        }
        if (cVar8 < cVar1) {
          *(char *)(param_1 + iVar2) = cVar5;
          cVar8 = cVar1;
        }
        if ((puVar3[0x15] & 0x10) == 0) {
          iVar2 = phydm_rssi_monitor_h2c(param_1);
        }
        if (*(char *)(param_1 + 0x11a9) == cVar6) break;
      }
      cVar5 = cVar5 + '\x01';
    } while (puVar4 != (undefined4 *)(param_1 + 0x133c));
    *(undefined1 *)(param_1 + 0x1193) = *(undefined1 *)(param_1 + 0x1191);
    *(char *)(param_1 + 0x1194) = cVar8;
    *(char *)(param_1 + 0x1191) = cVar7;
  }
  return;
}
