// 功能：实现 phydm_la_get_tx_pkt_buf：查询、读取或获取所需数据；调用 odm_memory_set、printk、odm_write_1byte、odm_read_4byte、buf_start，使用字符串 "GetTxPktBuf "，根据条件分支处理，包含循环遍历。
// 名称：phydm_la_get_tx_pkt_buf
// 地址：0xe0adc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_get_tx_pkt_buf(int param_1)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  odm_memory_set(param_1,*(undefined4 *)(param_1 + 0x6340),0,*(undefined4 *)(param_1 + 0x6344));
  printk("GetTxPktBuf\n");
  if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
    odm_write_1byte(param_1,0x106,0x69);
    uVar1 = odm_read_4byte(param_1,0x7c0);
    if ((*(uint *)(param_1 + 0x50) & 0x209000) == 0) {
      uVar3 = (uVar1 & 0x7fffffff) >> 0x10;
    }
    else {
      uVar3 = (uVar1 & 0x7fffffff) >> 0xf;
    }
  }
  else {
    uVar1 = odm_read_4byte(param_1,0x7f0);
    uVar3 = (uVar1 & 0x7fffffff) >> 0xf;
  }
  printk("start_addr = ((0x%x)), end_addr = ((0x%x)), buffer_size = ((0x%x))\n",
         *(undefined4 *)(param_1 + 0x634c),*(undefined4 *)(param_1 + 0x6350),
         *(undefined4 *)(param_1 + 0x6348));
  if ((int)uVar1 < 0) {
    printk("buf_start(0x%x)|----2---->|finish_addr(0x%x)|----1---->|buf_end(0x%x)\n",
           *(undefined4 *)(param_1 + 0x634c),uVar3 << 3,*(undefined4 *)(param_1 + 0x6350));
    *(undefined4 *)(param_1 + 0x6380) = *(undefined4 *)(param_1 + 0x6384);
    printk("is_round_up=(%d), round_up_point=(%d), 0x7c0/0x7F0=(0x%x), smp_number=(%d)\n",1,
           *(int *)(param_1 + 0x6350) + (uVar3 + 2) * -8 >> 3,uVar1,
           *(undefined4 *)(param_1 + 0x6384));
    printk("Dump_Start\n");
    iVar6 = 5;
    iVar2 = extraout_r1;
    uVar1 = (uVar3 + 2) * 8;
    while (iVar6 = iVar6 + -1, iVar6 != 0) {
      iVar2 = (uVar1 & 0x1ffff) + 0x14040000;
      uVar3 = uVar1 + 0x8000;
      uVar7 = *(uint *)(param_1 + 0x6350);
      if (uVar3 < uVar7) {
        phydm_la_mv_data_2_tx_buffer_rtl8733b(param_1,iVar2,0x18780000,0x8000);
        iVar5 = 0;
        do {
          phydm_la_access_tx_pkt_buf(param_1,iVar5 << 2,iVar5);
          iVar5 = iVar5 + 2;
          iVar2 = extraout_r1_01;
        } while (iVar5 != 0x2000);
      }
      else {
        phydm_la_mv_data_2_tx_buffer_rtl8733b(param_1,iVar2,0x18780000,uVar7 - uVar1);
        for (uVar3 = 0; uVar7 - uVar1 >> 3 != uVar3; uVar3 = uVar3 + 1) {
          phydm_la_access_tx_pkt_buf(param_1,uVar3 << 3,uVar3 << 1);
        }
        uVar3 = (0x8000 - uVar7) + uVar1;
        phydm_la_mv_data_2_tx_buffer_rtl8733b(param_1,0x14040000,0x18780000,uVar3);
        for (uVar1 = 0; iVar2 = uVar1 << 3, uVar3 >> 3 != uVar1; uVar1 = uVar1 + 1) {
          phydm_la_access_tx_pkt_buf(param_1,iVar2,uVar1 << 1);
        }
      }
      uVar1 = uVar3;
    }
  }
  else {
    uVar7 = uVar3 * 8;
    printk("buf_start(0x%x)|------->|finish_addr(0x%x)             |buf_end(0x%x)\n",
           *(undefined4 *)(param_1 + 0x634c),uVar7,*(undefined4 *)(param_1 + 0x6350));
    uVar1 = *(uint *)(param_1 + 0x634c);
    if (uVar1 >> 3 < uVar3) {
      iVar2 = uVar3 - (uVar1 >> 3);
    }
    else {
      iVar2 = (uVar1 >> 3) - uVar3;
    }
    *(int *)(param_1 + 0x6380) = iVar2;
    printk("is_round_up=(%d), smp_number=(%d)\n",0);
    printk("Dump_Start\n");
    iVar2 = extraout_r1_00;
    uVar3 = uVar1;
    while (uVar1 + 0x20000 != uVar3) {
      uVar4 = uVar3 + 0x8000;
      if (uVar7 < uVar4) {
        uVar8 = uVar7 - uVar3;
      }
      else {
        uVar8 = 0x8000;
      }
      phydm_la_mv_data_2_tx_buffer_rtl8733b(param_1,(uVar3 & 0x1ffff) + 0x14040000,0x18780000,uVar8)
      ;
      for (uVar3 = 0; iVar2 = uVar3 << 3, uVar8 >> 3 != uVar3; uVar3 = uVar3 + 1) {
        phydm_la_access_tx_pkt_buf(param_1,iVar2,uVar3 << 1);
      }
      if (uVar7 < uVar4) break;
      uVar3 = uVar4;
    }
  }
  printk("Dump_End\n",iVar2);
  return;
}
