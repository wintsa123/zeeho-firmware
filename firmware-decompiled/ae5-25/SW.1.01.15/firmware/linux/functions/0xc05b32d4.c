// 功能：SPI NAND 硬件配置 sysfs 写入：解析 rts/rio/wio/clkdiv/adjust/psu_enable 参数并更新驱动配置；psu_enable 变化时调用 sp_power_cfg 切换供电。
// 名称：hwcfg_set
// 地址：0xc05b32d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hwcfg_set(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint auStack_14 [2];

  iVar1 = _DAT_c0849c48;
  iVar2 = sscanf(param_1,"rts %d",(int *)auStack_14);
  if (iVar2 < 1) {
    iVar2 = sscanf(param_1,"rio %d",(int *)auStack_14);
    if (iVar2 < 1) {
      iVar2 = sscanf(param_1,"wio %d",(int *)auStack_14);
      if (iVar2 < 1) {
        iVar2 = sscanf(param_1,"clkdiv %d",(int *)auStack_14);
        if (iVar2 < 1) {
          iVar2 = sscanf(param_1,"adjust %d",(int *)auStack_14);
          if (iVar2 < 1) {
            iVar2 = sscanf(param_1,"psu_enable %d",(int *)auStack_14);
            if (iVar2 < 1) {
              printk("\n[Usage]\n");
              printk("echo <param> <value> > /sys/module/sp_spinand/parameters/hwcfg\n");
            }
            else {
              uVar3 = (uint)(auStack_14[0] != 0);
              bVar4 = auStack_14[0] == 0;
              auStack_14[0] = uVar3;
              if ((bVar4 && *(byte *)(iVar1 + 0x5e9) != uVar3) &&
                 (iVar2 = sp_power_cfg(5,1), iVar2 != 0)) {
                printk(&DAT_c076f79c);
              }
              *(char *)(iVar1 + 0x5e9) = (char)auStack_14[0];
              printk("set psu_enable => %d\n");
            }
          }
          else {
            printk("set adjust => %d\n",auStack_14[0]);
            *(char *)(iVar1 + 0x5e8) = (char)auStack_14[0];
          }
        }
        else {
          printk("set clkdiv => %d\n",auStack_14[0]);
          *(char *)(iVar1 + 0x5e1) = (char)auStack_14[0];
        }
      }
      else {
        printk("set wio => %d\n",auStack_14[0]);
        *(char *)(iVar1 + 0x5e3) = (char)auStack_14[0];
      }
    }
    else {
      printk("set rio => %d\n",auStack_14[0]);
      *(char *)(iVar1 + 0x5e2) = (char)auStack_14[0];
    }
  }
  else {
    printk("set rts => %d\n",auStack_14[0]);
    *(char *)(iVar1 + 0x5e0) = (char)auStack_14[0];
  }
  return 0;
}
