// 功能：实现 phydm_la_adc_smp_start：初始化、分配或创建对象并建立所需关联；调用 printk、odm_get_mac_reg、phydm_la_set_mac_trigger_time、phydm_la_set_bb、phydm_la_set_bb_dbg_port，使用字符串 "1. [BB Setting] trig_mode = ((%d)), dbg_port …"，并访问全局量 LAB_000e1462，根据条件分支处理。
// 名称：phydm_la_adc_smp_start
// 地址：0xe136a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_adc_smp_start(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar5;
  uint uVar6;
  bool bVar7;

  cVar1 = *(char *)(param_1 + 0x638d);
  printk("1. [BB Setting] trig_mode = ((%d)), dbg_port = ((0x%x)), Trig_Edge = ((%d)), smp_rate = ((%d)), Trig_Sel = ((0x%x)), Dma_type = ((%d))\n"
         ,*(undefined1 *)(param_1 + 0x6360),*(undefined4 *)(param_1 + 0x6374),
         *(undefined1 *)(param_1 + 0x6378),*(undefined1 *)(param_1 + 0x6379),
         *(undefined4 *)(param_1 + 0x6364),*(undefined1 *)(param_1 + 0x6368));
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = odm_get_mac_reg(param_1,0x1008,2);
  }
  phydm_la_set_mac_trigger_time(param_1,*(undefined4 *)(param_1 + 0x636c));
  phydm_la_set_bb(param_1);
  phydm_la_set_bb_dbg_port(param_1,cVar1);
  phydm_la_set_mac_iq_dump(param_1,cVar1);
  if (cVar1 != '\0') {
    ODM_delay_ms(100);
    phydm_la_set_bb_dbg_port(param_1,0);
    if (*(char *)(param_1 + 0x6360) == '\x01') {
      phydm_la_set_trig_src(param_1,1);
    }
  }
  if (*(int *)(param_1 + 0x635c) == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 4;
  }
  iVar5 = 0;
  do {
    if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
      uVar4 = 0x7c0;
    }
    else {
      uVar4 = 0x7f0;
    }
    uVar3 = odm_read_1byte(param_1,uVar4);
    printk("[%d] polling rpt=((0x%x))\n",iVar5,uVar3);
    if (*(int *)(param_1 + 0x6354) != 1) {
      printk("[state Error] state != ADCSMP_STATE_SET\n");
      bVar7 = false;
      goto LAB_000e1462;
    }
    if ((uVar3 & uVar6) == 0) {
      printk("[LA Query OK] polling_bit=%d\n",uVar6);
      bVar7 = true;
      goto LAB_000e1462;
    }
    ODM_delay_ms(100);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x14);
  bVar7 = false;
LAB_000e1462:
  if (*(int *)(param_1 + 0x6354) == 1) {
    if (bVar7) {
      phydm_la_get_tx_pkt_buf(param_1);
      uVar4 = extraout_r2;
    }
    else {
      printk("[Polling timeout]\n");
      uVar4 = extraout_r2_00;
    }
    iVar5 = *(int *)(param_1 + 0x6354);
    bVar7 = iVar5 == 1;
    if (bVar7) {
      iVar5 = param_1 + 0x6300;
      uVar4 = 2;
    }
    if (bVar7) {
      *(undefined4 *)(iVar5 + 0x54) = uVar4;
    }
  }
  printk("[LA mode] la_count = ((%d))\n",*(undefined4 *)(param_1 + 0x637c));
  *(undefined4 *)(param_1 + 0x6354) = 0;
  if (*(int *)(param_1 + 0x637c) == 0) {
    printk("LA Dump finished ---------->\n\n\n");
    phydm_release_bb_dbg_port(param_1);
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      phydm_la_mac_clk_en(param_1,cVar2 == '\x01');
    }
  }
  else {
    *(int *)(param_1 + 0x637c) = *(int *)(param_1 + 0x637c) + -1;
    printk("LA Dump more ---------->\n\n\n");
    phydm_la_set(param_1);
  }
  return;
}
