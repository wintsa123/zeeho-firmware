// 功能：实现 phydm_rssi_monitor_h2c：处理相关业务逻辑；调用 printk、odm_fill_h2c_cmd，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s "，并访问全局量 LAB_000ea7fa，根据条件分支处理。
// 名称：phydm_rssi_monitor_h2c
// 地址：0xea7bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rssi_monitor_h2c(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  ushort *puVar4;
  bool bVar5;
  ushort local_1f;
  undefined4 local_1d;
  char local_19;

  puVar4 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  local_1f = 0;
  local_1d = 0;
  local_19 = 0;
  if ((puVar4 == (ushort *)0x0) || ((*puVar4 & 1) == 0)) {
    if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] [Warning] %s\n",&_LC3,&_LC3,"phydm_rssi_monitor_h2c");
    return;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
LAB_000ea7fa:
    bVar5 = (puVar4[0x15] & 0xc0) == 0x40;
    bVar1 = (byte)puVar4[0x26] & 3;
    if (((byte)puVar4[0x26] & 3) != 0) {
      bVar1 = 1;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC3,&_LC3,"phydm_rssi_monitor_h2c");
      if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) goto LAB_000ea7fa;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] MACID=%d\n",&_LC3,&_LC3,(char)puVar4[4]);
        bVar5 = (puVar4[0x15] & 0xc0) == 0x40;
        bVar1 = (byte)puVar4[0x26] & 3;
        if (((byte)puVar4[0x26] & 3) != 0) {
          bVar1 = 1;
        }
        if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          puVar2 = &_LC0;
          if (*(char *)(param_1 + 0x5fda) == '\0') {
            puVar2 = &_LC1;
          }
          printk("%s%sRTW: [PHYDM] RA_th_ofst=(( %s%d ))\n",&_LC3,&_LC3,puVar2,
                 *(undefined1 *)(param_1 + 0x5fd9));
        }
        goto LAB_000ea816;
      }
    }
    bVar5 = (puVar4[0x15] & 0xc0) == 0x40;
    bVar1 = (byte)puVar4[0x26] & 3;
    if (((byte)puVar4[0x26] & 3) != 0) {
      bVar1 = 1;
    }
  }
LAB_000ea816:
  local_1f = (ushort)(byte)puVar4[4];
  bVar3 = bVar5 | *(char *)(param_1 + 0x12b5) << 2 | bVar1 << 1;
  bVar1 = *(byte *)(param_1 + 0x5fd9) & 0x7f | *(char *)(param_1 + 0x5fda) << 7;
  local_1d = (uint)CONCAT12(bVar1,CONCAT11(bVar3,(char)puVar4[0xc]));
  local_19 = *(char *)(param_1 + 0x5fe9) << 2;
  if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] PHYDM h2c[0x42]=0x%x %x %x %x %x %x %x\n",&_LC3,&_LC3,local_19,0,bVar1,
           bVar3,(char)puVar4[0xc],0,(byte)puVar4[4]);
  }
  odm_fill_h2c_cmd(param_1,0x42,7,&local_1f);
  return;
}
