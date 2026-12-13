// 功能：功能未能确认；可见对 __memzero、sunplus_uart_init_config 的调用。
// 名称：sunplus_uart_platform_driver_probe
// 地址：0xc0567640
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sunplus_uart_platform_driver_probe(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint param2;
  char *param0;
  bool bVar5;

  __memzero(0xc0848e94,0x550);
  sunplus_uart_init_config();
  uVar2 = _DAT_c08493e4 & 1;
  piVar4 = &DAT_c0820ca4;
  param2 = 0;
  param0 = (char *)0xc0848e94;
  do {
    if (uVar2 == 0) {
      printk(&DAT_c07653f0,param2);
LAB_c056775c:
      bVar5 = param2 == 4;
      param2 = param2 + 1;
      if (bVar5) {
        *(undefined4 *)(param_1 + 0x5c) = 0xc0848e94;
        return 0;
      }
      uVar2 = 1 << (param2 & 0xff) & _DAT_c08493e4;
      if (param2 == 4) {
        _DAT_f080f98c = 0;
      }
    }
    else {
      sprintf(param0,"Sunplus_UART%d",param2);
      iVar3 = *piVar4;
      param0[0x5e] = '\x03';
      *(int *)(param0 + 0x14) = iVar3;
      *(int *)(param0 + 0xcc) = iVar3 + -0x54800000;
      param0[0x58] = '\x10';
      param0[0x59] = '\0';
      param0[0x5a] = '\0';
      param0[0x5b] = '\0';
      param0[0xa4] = '\0';
      param0[0xa5] = '\0';
      param0[0xa6] = '\0';
      param0[0xa7] = '\x10';
      if ((int)(_DAT_c08493e4 << 0x1f) < 0) {
        *(undefined **)(param0 + 0x98) = &DAT_c0820d78;
      }
      iVar3 = piVar4[1];
      *(uint *)(param0 + 0xc4) = param2;
      *(undefined ***)(param0 + 0xbc) = &PTR_sunplus_uart_ops_tx_empty_1_c0820db0;
      *(char **)(param0 + 0x108) = param0;
      *(int *)(param0 + 0x4c) = iVar3;
      *(int *)(param0 + 0xd4) = param_1 + 0x10;
      uVar1 = sp_clk_get(0);
      *(undefined4 *)(param0 + 0x54) = uVar1;
      while (iVar3 = Register_Sppsu_fops(piVar4[3]), iVar3 != 0) {
        printk(&DAT_c0765418);
      }
      iVar3 = sp_power_cfg(piVar4[4],1);
      if (iVar3 == 0) {
        piVar4[5] = 1;
      }
      else {
        printk(&DAT_c07652e0,"sunplus_uart_platform_driver_probe",0x82a);
      }
      iVar3 = uart_add_one_port(&DAT_c0820e0c,param0 + 0x10);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (param2 != 0) {
        iVar3 = sp_power_cfg(piVar4[4],0);
        if (iVar3 == 0) {
          piVar4[5] = 0;
        }
        iVar3 = UnRegister_Sppsu_fops(piVar4[3]);
        if (iVar3 != 0) goto LAB_c056779a;
        goto LAB_c056775c;
      }
      iVar3 = UnRegister_Sppsu_fops(piVar4[3]);
      if (iVar3 != 0) {
LAB_c056779a:
        printk(&DAT_c0765308);
        goto LAB_c056775c;
      }
      param2 = 1;
      uVar2 = _DAT_c08493e4 & 2;
    }
    piVar4 = piVar4 + 6;
    param0 = param0 + 0x110;
  } while( true );
}
