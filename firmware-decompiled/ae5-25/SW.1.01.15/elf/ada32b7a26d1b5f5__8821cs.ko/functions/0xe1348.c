// 功能：实现 phydm_la_get_tx_pkt_buf：查询、读取或获取所需数据；调用 odm_memory_set、printk、odm_write_1byte、odm_read_4byte、buf_start，使用字符串 "GetTxPktBuf "，根据条件分支处理，包含循环遍历。
// 名称：phydm_la_get_tx_pkt_buf
// 地址：0xe1348
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_get_tx_pkt_buf(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  odm_memory_set(param_1,*(undefined4 *)(param_1 + 0x40c8),0,*(undefined4 *)(param_1 + 0x40cc));
  printk("GetTxPktBuf\n");
  if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
    odm_write_1byte(param_1,0x106,0x69);
    uVar1 = odm_read_4byte(param_1,0x7c0);
    if ((*(uint *)(param_1 + 0x50) & 0x209000) == 0) {
      uVar4 = (uVar1 & 0x7fffffff) >> 0x10;
    }
    else {
      uVar4 = (uVar1 & 0x7fffffff) >> 0xf;
    }
  }
  else {
    uVar1 = odm_read_4byte(param_1,0x7f0);
    uVar4 = (uVar1 & 0x7fffffff) >> 0xf;
  }
  printk("start_addr = ((0x%x)), end_addr = ((0x%x)), buffer_size = ((0x%x))\n",
         *(undefined4 *)(param_1 + 0x40d4),*(undefined4 *)(param_1 + 0x40d8),
         *(undefined4 *)(param_1 + 0x40d0));
  if ((int)uVar1 < 0) {
    printk("buf_start(0x%x)|----2---->|finish_addr(0x%x)|----1---->|buf_end(0x%x)\n",
           *(undefined4 *)(param_1 + 0x40d4),uVar4 << 3,*(undefined4 *)(param_1 + 0x40d8));
    uVar3 = (uVar4 + 2) * 8;
    *(undefined4 *)(param_1 + 0x4108) = *(undefined4 *)(param_1 + 0x410c);
    printk("is_round_up=(%d), round_up_point=(%d), 0x7c0/0x7F0=(0x%x), smp_number=(%d)\n",1,
           *(int *)(param_1 + 0x40d8) + (uVar4 + 2) * -8 >> 3,uVar1,
           *(undefined4 *)(param_1 + 0x410c));
  }
  else {
    printk("buf_start(0x%x)|------->|finish_addr(0x%x)             |buf_end(0x%x)\n",
           *(undefined4 *)(param_1 + 0x40d4),uVar4 << 3,*(undefined4 *)(param_1 + 0x40d8));
    uVar3 = *(uint *)(param_1 + 0x40d4);
    if (uVar3 >> 3 < uVar4) {
      iVar2 = uVar4 - (uVar3 >> 3);
    }
    else {
      iVar2 = (uVar3 >> 3) - uVar4;
    }
    *(int *)(param_1 + 0x4108) = iVar2;
    printk("is_round_up=(%d), smp_number=(%d)\n",0);
  }
  printk("Dump_Start\n");
  for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x4108); uVar1 = uVar1 + 1) {
    phydm_la_access_tx_pkt_buf(param_1,uVar3,uVar1 << 1);
    uVar3 = uVar3 + 8;
    if (*(uint *)(param_1 + 0x40d8) <= uVar3) {
      uVar3 = *(uint *)(param_1 + 0x40d4);
    }
  }
  printk("Dump_End\n");
  return;
}
