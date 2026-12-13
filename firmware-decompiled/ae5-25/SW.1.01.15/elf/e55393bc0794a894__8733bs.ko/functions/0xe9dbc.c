// 功能：功能未能确认；可见对 odm_get_bb_reg、printk 的调用。
// 名称：phydm_read_cckpd_para_type5
// 地址：0xe9dbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_read_cckpd_para_type5(int param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte local_28 [8];
  byte local_20;
  byte local_1f;

  uVar5 = odm_get_bb_reg(param_1,0x9b0,0xc);
  bVar2 = odm_get_bb_reg(param_1,0x1a30,0xffffffff);
  bVar3 = odm_get_bb_reg(param_1,0x1a34,0xffffffff);
  bVar4 = odm_get_bb_reg(param_1,0x1a20,0xffffffff);
  local_1f = odm_get_bb_reg(param_1,0x1a24,0xffffffff);
  local_28[0] = bVar2 & 0x1f;
  local_20 = bVar3 & 0x1f;
  local_28[1] = bVar4 & 0x1f;
  local_1f = local_1f & 0x1f;
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] bw=%dM, Nrx=%d\n",&_LC0,&_LC0,0x14 << (uVar5 & 0xff),1);
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      iVar1 = (uVar5 & 0xff) * 8;
      printk("%s%sRTW: [PHYDM] lv=%d, readback CS_th=0x%x, PD th=0x%x\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x5f30),local_28[iVar1 + 1],local_28[iVar1]);
    }
  }
  return;
}
