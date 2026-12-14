// 功能：实现 phydm_ra_common_info_update：设置、写入或发送数据；调用 phydm_rate_order_compute、printk，使用字符串 "%s%sRTW: [PHYDM] MACID[%d], Highest Tx order …"，根据条件分支处理，包含循环遍历。
// 名称：phydm_ra_common_info_update
// 地址：0xda77e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_common_info_update(int param_1)

{
  char cVar1;
  uint uVar2;
  ushort *puVar3;
  short sVar4;
  undefined4 *puVar5;
  char cVar6;

  *(undefined1 *)(param_1 + 0x3db4) = 0;
  *(undefined1 *)(param_1 + 0x3db8) = 1;
  cVar1 = *(char *)(param_1 + 0x159);
  if (cVar1 != '\0') {
    puVar5 = (undefined4 *)(param_1 + 0x26c);
    sVar4 = 0;
    cVar6 = '\0';
    do {
      puVar5 = puVar5 + 1;
      puVar3 = (ushort *)*puVar5;
      if ((puVar3 != (ushort *)0x0) && ((*puVar3 & 1) != 0)) {
        uVar2 = phydm_rate_order_compute(param_1,(byte)puVar3[0x16] & 0x7f);
        if (*(byte *)(param_1 + 0x3db4) <= uVar2) {
          *(byte *)(param_1 + 0x3db4) = (byte)uVar2;
          *(short *)(param_1 + 0x3db6) = sVar4;
        }
        cVar6 = cVar6 + '\x01';
        if (cVar1 == cVar6) break;
      }
      sVar4 = sVar4 + 1;
    } while (puVar5 != (undefined4 *)(param_1 + 0x2ec));
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] MACID[%d], Highest Tx order Update for power traking: %d\n",&_LC8,
             &_LC8,*(undefined2 *)(param_1 + 0x3db6),*(undefined1 *)(param_1 + 0x3db4));
    }
  }
  return;
}
