// 功能：功能未能确认；可见对 printk、__memzero 的调用。
// 名称：sp_bch_probe
// 地址：0xc06149b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_bch_probe(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  printk(&DAT_c076fec4,"sp_bch_probe");
  __memzero(&DAT_c0849c54,0x38);
  __mutex_init(0xc0849c78,"&chip->lock",&DAT_c0849c8c);
  __init_waitqueue_head(0xc0849c84,"&chip->wq",&DAT_c0849c8c);
  iVar1 = platform_get_resource(param_1,0x200,0);
  if (iVar1 == 0) {
    printk(&DAT_c076fed0);
    uVar4 = 0xfffffffa;
  }
  else {
    iVar5 = param_1 + 0x10;
    _DAT_c0849c60 = devm_ioremap_resource(iVar5,iVar1);
    if (_DAT_c0849c60 < 0xfffff001) {
      puVar2 = (undefined4 *)platform_get_resource(param_1,0x400,0);
      if (puVar2 == (undefined4 *)0x0) {
        printk(&DAT_c076ff14);
        uVar4 = 0xfffffffa;
      }
      else {
        uVar3 = devm_clk_get(iVar5,0);
        if (uVar3 < 0xfffff001) {
          uVar4 = clk_prepare();
          if (uVar4 != 0) {
            printk(&DAT_c076ff38);
            goto LAB_c0614b18;
          }
          uVar4 = clk_enable(uVar3);
          if (uVar4 != 0) {
            printk(&DAT_c076ff58);
            clk_unprepare(uVar3);
            goto LAB_c0614b18;
          }
          _DAT_c0849c5c = uVar3;
        }
        iVar1 = sp_bch_reset_constprop_0();
        if (iVar1 == 0) {
          uVar4 = request_threaded_irq(*puVar2,0xc05b4cad,0,0x80,"sp_bch",&DAT_c0849c54);
          if (uVar4 == 0) {
            _DAT_c0849c64 = *puVar2;
            *(undefined1 **)(param_1 + 0x5c) = &DAT_c0849c54;
            _DAT_c0849c54 = iVar5;
            misc_register(&DAT_c08243a0);
            return 0;
          }
          printk(&DAT_c076ff94,*puVar2);
        }
        else {
          printk(&DAT_c076ff74);
          uVar4 = 0xfffffffa;
        }
      }
    }
    else {
      printk(&DAT_c076fef4);
      uVar4 = _DAT_c0849c60;
      _DAT_c0849c60 = 0;
    }
  }
LAB_c0614b18:
  if (_DAT_c0849c5c != 0) {
    clk_disable();
    clk_unprepare(_DAT_c0849c5c);
  }
  if (_DAT_c0849c64 != 0) {
    free_irq(_DAT_c0849c64,&DAT_c0849c54);
  }
  if (_DAT_c0849c60 != 0) {
    iounmap();
  }
  return uVar4;
}
