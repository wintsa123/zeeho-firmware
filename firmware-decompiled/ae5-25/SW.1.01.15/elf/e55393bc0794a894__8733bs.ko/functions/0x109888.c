// 功能：功能未能确认；可见对 odm_set_bb_reg、odm_get_bb_reg 的调用。
// 名称：_dpk_rxsram_read_8733b
// 地址：0x109888
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_rxsram_read_8733b(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x30001);
  odm_set_bb_reg(param_1,0x1bd8,0xffffffff,0);
  iVar2 = 0;
  do {
    odm_set_bb_reg(param_1,0x1bd8,0xffffffff,iVar2 << 2 | 3);
    uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] 0x1bfc[%3x] = 0x%x\n",&_LC11,&_LC11,iVar2,uVar1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x200);
  odm_set_bb_reg(param_1,0x1bd8,0xffffffff,0);
  return;
}
