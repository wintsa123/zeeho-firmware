// 功能：实现 phydm_la_set_bb：设置、写入或发送数据；调用 printk、odm_set_bb_reg、phydm_la_bb_adv_trig_setting_jgr3、phydm_bb_dbg_port_header_sel，使用字符串 "3. [BB Setting] mode=(%d), Edge=(%s), smp_rat…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_bb
// 地址：0xe0f32
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_bb(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;

  cVar1 = *(char *)(param_1 + 0x6378);
  puVar4 = &_LC40;
  bVar2 = *(byte *)(param_1 + 0x6360);
  uVar6 = (uint)*(byte *)(param_1 + 0x6379);
  uVar3 = *(undefined1 *)(param_1 + 0x6368);
  if (cVar1 == '\0') {
    puVar4 = &_LC39;
  }
  printk("3. [BB Setting] mode=(%d), Edge=(%s), smp_rate=(%dM), Dma_type=(%d)\n",bVar2,puVar4,
         0x50 >> uVar6,uVar3);
  uVar5 = *(uint *)(param_1 + 0x50);
  if ((uVar5 & 0x820e6) == 0) {
    if ((uVar5 & 0x334c000) == 0) {
      if ((uVar5 & 0x21000) != 0) {
        odm_set_bb_reg(param_1,0xd00,0x4000000,1);
      }
      odm_set_bb_reg(param_1,0x9a0,0xf00,uVar3);
      odm_set_bb_reg(param_1,0x9a0,0x80000000,cVar1);
      odm_set_bb_reg(param_1,0x9a0,0xe0,uVar6);
    }
    else {
      odm_set_bb_reg(param_1,0x1eb4,0x800000,1);
      odm_set_bb_reg(param_1,0x1ce4,0xc0,0);
      odm_set_bb_reg(param_1,0x1cf4,0x800000,1);
      odm_set_bb_reg(param_1,0x1ce4,0x3f,uVar3);
      odm_set_bb_reg(param_1,0x1ce4,0x4000000,cVar1);
      odm_set_bb_reg(param_1,0x1ce4,0x700,uVar6);
      phydm_la_bb_adv_trig_setting_jgr3(param_1);
    }
  }
  else {
    if (bVar2 == 2) {
      uVar5 = 9;
    }
    else if (bVar2 == 3) {
      uVar5 = 8;
    }
    else if (bVar2 < 2) {
      uVar5 = *(uint *)(param_1 + 0x6370);
      if (0xf < uVar5) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0;
    }
    phydm_bb_dbg_port_header_sel(param_1,uVar5);
    odm_set_bb_reg(param_1,0x8b4,0x80,1);
    odm_set_bb_reg(param_1,0x95c,0xf00,uVar3);
    odm_set_bb_reg(param_1,0x95c,0x80000000,cVar1);
    odm_set_bb_reg(param_1,0x95c,0xe0,uVar6);
  }
  return;
}
