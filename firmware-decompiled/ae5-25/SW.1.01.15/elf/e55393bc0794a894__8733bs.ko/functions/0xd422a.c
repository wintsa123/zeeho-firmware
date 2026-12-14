// 功能：实现 phydm_dig_by_rssi_lps：处理相关业务逻辑；调用 phydm_dig_abort、printk、odm_write_dig，使用字符串 "%s%sRTW: [PHYDM] %s==> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_by_rssi_lps
// 地址：0xd422a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_by_rssi_lps(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  cVar1 = *(char *)(param_1 + 0x1191);
  iVar2 = phydm_dig_abort();
  if (iVar2 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %s==>\n",&_LC0,&_LC0,"phydm_dig_by_rssi_lps");
    }
    uVar6 = *(uint *)(param_1 + 0x6024);
    if (uVar6 < 0x1f) {
      if (uVar6 < 0x10) {
        if (uVar6 < 4) {
          bVar4 = cVar1 + 3;
        }
        else {
          bVar4 = cVar1 + 5;
        }
        uVar5 = (uint)bVar4;
      }
      else {
        uVar5 = (int)cVar1 + 7U & 0xff;
      }
    }
    else {
      uVar5 = (int)cVar1 + 9U & 0xff;
    }
    uVar3 = *(byte *)(param_1 + 0x1191) - 10;
    if ((int)uVar3 < 0x21) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = uVar3 & 0xff;
    }
    if (uVar5 < 0x3f) {
      if (uVar3 < uVar5) {
        uVar3 = uVar5;
      }
    }
    else {
      uVar3 = 0x3e;
    }
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] fa_cnt_all=%d, rssi_min=%d, curr_igi=0x%x\n",&_LC0,&_LC0,uVar6,
             (uint)*(byte *)(param_1 + 0x1191),uVar3);
    }
    odm_write_dig(param_1,uVar3);
  }
  return;
}
