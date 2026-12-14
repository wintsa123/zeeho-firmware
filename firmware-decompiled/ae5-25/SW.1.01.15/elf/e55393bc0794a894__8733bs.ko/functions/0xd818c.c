// 功能：实现 phydm_rrsr_mask：处理相关业务逻辑；调用 phydm_masked_rrsr_set_register、phydm_rate_order_compute、phydm_gen_bitmask、printk，使用字符串 "%s%sRTW: [PHYDM] tx{rate, rate_order_min}={0x…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_rrsr_mask
// 地址：0xd818c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rrsr_mask(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;

  if (*(char *)(param_1 + 0x5fe8) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x118c) == '\0') {
    phydm_masked_rrsr_set_register(param_1,*(undefined4 *)(param_1 + 0x5fe0));
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x12bc);
    cVar5 = '\0';
    bVar6 = 0;
    uVar7 = 0xff;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = (ushort *)*puVar4;
      if ((puVar3 != (ushort *)0x0) && ((*puVar3 & 1) != 0)) {
        cVar5 = cVar5 + '\x01';
        bVar6 = (byte)puVar3[0x16] & 0x7f;
        uVar1 = phydm_rate_order_compute(param_1,bVar6);
        if (uVar7 <= uVar1) {
          uVar1 = uVar7;
        }
        uVar7 = uVar1 & 0xff;
        if (*(char *)(param_1 + 0x11a9) == cVar5) break;
      }
    } while (puVar4 != (undefined4 *)(param_1 + 0x133c));
    uVar1 = 0x1f;
    if (uVar7 != 0) {
      iVar2 = phydm_gen_bitmask(uVar7);
      uVar1 = iVar2 << 4 | 0xf;
    }
    phydm_masked_rrsr_set_register(param_1,*(uint *)(param_1 + 0x5fe0) & uVar1);
    if (((*(uint *)(param_1 + 0x28) & 0x1000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] tx{rate, rate_order_min}={0x%x, %d}, rrsr_init=0x%x, ofdm_rrsr_mask=0x%x, rrsr_val=0x%x\n"
             ,&_LC8,&_LC8,bVar6,uVar7,*(undefined4 *)(param_1 + 0x5fe0),uVar1,
             *(undefined4 *)(param_1 + 0x5fe4));
    }
  }
  return;
}
