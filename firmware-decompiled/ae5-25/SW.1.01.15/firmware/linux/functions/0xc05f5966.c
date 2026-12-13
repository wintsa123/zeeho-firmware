// 功能：功能未能确认；可见对 platform_get_resource、printk 的调用。
// 名称：sp_crypto_probe
// 地址：0xc05f5966
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f5e00) */
/* WARNING: Removing unreachable block (ram,0xc05f5db8) */
/* WARNING: Removing unreachable block (ram,0xc05f5d6c) */
/* WARNING: Removing unreachable block (ram,0xc05f5cac) */
/* WARNING: Removing unreachable block (ram,0xc05f5c64) */
/* WARNING: Removing unreachable block (ram,0xc05f5c18) */
/* WARNING: Removing unreachable block (ram,0xc05f5b58) */
/* WARNING: Removing unreachable block (ram,0xc05f5b0a) */
/* WARNING: Removing unreachable block (ram,0xc05f5ac8) */
/* WARNING: Removing unreachable block (ram,0xc05f5ae6) */
/* WARNING: Removing unreachable block (ram,0xc05f5b30) */
/* WARNING: Removing unreachable block (ram,0xc05f5c40) */
/* WARNING: Removing unreachable block (ram,0xc05f5c88) */
/* WARNING: Removing unreachable block (ram,0xc05f5d94) */
/* WARNING: Removing unreachable block (ram,0xc05f5ddc) */
/* WARNING: Removing unreachable block (ram,0xc05f5ed2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_crypto_probe(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uStack_c;

  puVar1 = (undefined4 *)platform_get_resource(param_1,0x200,0);
  if (puVar1 == (undefined4 *)0x0) {
    printk(&DAT_c077d0b8,"sp_crypto_probe",0x2cf);
    uStack_c = 0xffffffed;
  }
  else {
    uStack_c = devm_ioremap_resource(param_1 + 0x10,puVar1);
    if (uStack_c < 0xfffff001) {
      puVar2 = (undefined4 *)platform_get_resource(param_1,0x400,0);
      if (puVar2 == (undefined4 *)0x0) {
        printk(&DAT_c077d0f8,"sp_crypto_probe",0x2d5);
        uStack_c = 0xffffffed;
      }
      else {
        _DAT_c084afcc = *puVar1;
        _DAT_c084afd0 = *puVar2;
        _DAT_c084afd4 = *(undefined4 *)(uStack_c + 0x80);
        _DAT_c084afc8 = uStack_c;
        *(undefined1 **)(param_1 + 0x5c) = &DAT_c084afc0;
        _DAT_c084afc4 = trb_ring_new(0x100);
        if (_DAT_c084afc4 == 0) {
          uVar4 = 0xfffffff4;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar4 = *(uint *)(_DAT_c084afc4 + 4);
          *(uint *)(uStack_c + 0x68) = uVar4 | 0x11;
          *(uint *)(uStack_c + 0x6c) = uVar4;
          *(uint *)(uStack_c + 0x70) = uVar4 + 0x2000;
          *(undefined4 *)(uStack_c + 0x74) = 0xff;
          *(uint *)(uStack_c + 0x74) = *(uint *)(uStack_c + 0x74) | 0x40000000;
          *(uint *)(uStack_c + 0x74) = *(uint *)(uStack_c + 0x74) | 0x80000000;
          _DAT_c084afc0 = trb_ring_new(0x100);
          if (_DAT_c084afc0 == 0) {
            uVar4 = 0xfffffff4;
          }
          else {
            uVar4 = 0;
          }
          if (uVar4 == 0) {
            uVar4 = *(uint *)(_DAT_c084afc0 + 4);
            *(uint *)(uStack_c + 0x54) = uVar4 | 0x11;
            *(uint *)(uStack_c + 0x58) = uVar4;
            *(uint *)(uStack_c + 0x5c) = uVar4 + 0x2000;
            *(undefined4 *)(uStack_c + 0x60) = 0xff;
            *(uint *)(uStack_c + 0x60) = *(uint *)(uStack_c + 0x60) | 0x40000000;
            *(uint *)(uStack_c + 0x60) = *(uint *)(uStack_c + 0x60) | 0x80000000;
            uVar4 = request_threaded_irq(_DAT_c084afd0,0xc05f56d9,0,4,"sp_crypto",&DAT_c084afc0);
            if (uVar4 == 0) {
              tasklet_init(0xc084aff0,0xc05f5535,&DAT_c084afc0);
              tasklet_init(0xc084afdc,0xc05f5607,&DAT_c084afc0);
              *(undefined4 *)(uStack_c + 0x84) = 0x1e1;
              _DAT_c084b004 = sp_dma_pool_create(0x4000,10);
              if (_DAT_c084b004 == 0) {
                uStack_c = 0xfffffff4;
              }
              else {
                uStack_c = 0;
              }
              if (uStack_c == 0) {
                _DAT_c084b014 = 0;
                _DAT_c084b018 = 0;
                _DAT_c084b01c = 0;
                __mutex_init(0xc084b008,"&dev->lock",&DAT_c084b028);
                iVar3 = Register_Sppsu_fops(&DAT_c08061b0);
                if (iVar3 != 0) {
                  printk(&DAT_c077d368);
                }
                iVar3 = sp_power_cfg(8,0);
                if (iVar3 != 0) {
                  printk(&DAT_c077cfd4);
                }
                return 0;
              }
              printk(&DAT_c077d33c,"sp_crypto_probe",0x313);
            }
            else {
              printk(&DAT_c077d308,"sp_crypto_probe",0x309,_DAT_c084afd0);
              uStack_c = uVar4;
            }
            trb_ring_free(_DAT_c084afc0);
          }
          else {
            printk(&DAT_c077d250,"sp_crypto_probe",0x2fa);
            uStack_c = uVar4;
          }
          trb_ring_free(_DAT_c084afc4);
        }
        else {
          printk(&DAT_c077d1a4,"sp_crypto_probe",0x2e8);
          uStack_c = uVar4;
        }
      }
    }
    else {
      printk(&DAT_c077d0dc,"sp_crypto_probe",0x2d2);
    }
  }
  return uStack_c;
}
