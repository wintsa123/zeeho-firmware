// 功能：Android gadget 绑定：先断开 gadget，遍历函数链表按函数名 kasprintf 创建字符设备文件并调用函数 bind 回调，按 UDC 驱动名（amd5536udc/at91_udc/ci13xxx_msm/dummy_udc/dwc3 等）规避旧控制器限制，设置字符串 ID、self-powered 并保存配置指针。
// 名称：android_bind
// 地址：0xc05de6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int android_bind(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  char *__s2;
  undefined4 *puVar11;

  piVar1 = _DAT_c084a83c;
  iVar4 = *param_1;
  usb_gadget_disconnect();
  piVar2 = _DAT_c084a83c;
  puVar8 = (undefined4 *)*piVar1;
  puVar11 = (undefined4 *)*puVar8;
  if (puVar11 != (undefined4 *)0x0) {
    iVar10 = 0;
    do {
      puVar8 = puVar8 + 1;
      uVar5 = kasprintf(0x24000c0,&DAT_c0778d54,*puVar11);
      puVar11[3] = uVar5;
      uVar6 = device_create(_DAT_c084a9f4,piVar2[4],iVar10,puVar11,uVar5);
      puVar11[2] = uVar6;
      if (0xfffff000 < uVar6) {
        printk(&DAT_c0778d5c,"android_init_functions",puVar11[3]);
        iVar10 = puVar11[2];
        kfree(puVar11[3]);
        if (iVar10 != 0) {
          return iVar10;
        }
        break;
      }
      if ((code *)puVar11[7] == (code *)0x0) {
        piVar9 = (int *)puVar11[4];
        if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) goto LAB_c05de7aa;
      }
      else {
        iVar7 = (*(code *)puVar11[7])(puVar11,param_1);
        if (iVar7 != 0) {
          printk(&DAT_c0778d7c,"android_init_functions",*puVar11);
LAB_c05de7d0:
          device_destroy(_DAT_c084a9f4,*(undefined4 *)(puVar11[2] + 0x100));
          kfree(puVar11[3]);
          return iVar7;
        }
        piVar9 = (int *)puVar11[4];
        if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) {
          while( true ) {
            uVar6 = puVar11[2];
LAB_c05de7aa:
            piVar9 = piVar9 + 1;
            iVar7 = device_create_file(uVar6);
            if (*piVar9 == 0) break;
            if (iVar7 != 0) goto LAB_c05de7ba;
          }
          if (iVar7 != 0) {
LAB_c05de7ba:
            printk(&DAT_c0778d94,"android_init_functions",*puVar11);
            goto LAB_c05de7d0;
          }
        }
      }
      puVar11 = (undefined4 *)*puVar8;
      iVar10 = iVar10 + 1;
    } while (puVar11 != (undefined4 *)0x0);
  }
  iVar10 = usb_string_id(param_1);
  if (iVar10 < 0) {
    return iVar10;
  }
  DAT_c082ab24 = (undefined1)iVar10;
  DAT_c082ab52 = DAT_c082ab24;
  iVar10 = usb_string_id(param_1);
  if (iVar10 < 0) {
    return iVar10;
  }
  DAT_c082ab2c = (undefined1)iVar10;
  DAT_c082ab53 = DAT_c082ab2c;
  iVar10 = usb_string_id(param_1);
  if (iVar10 < 0) {
    return iVar10;
  }
  DAT_c082ab34 = (undefined1)iVar10;
  __s2 = *(char **)(iVar4 + 0x30);
  DAT_c082ab54 = DAT_c082ab34;
  DAT_c084a9f8 = DAT_c082ab34;
  iVar10 = strcmp("net2280",__s2);
  if (iVar10 == 0) {
    uVar3 = 0x201;
  }
  else {
    iVar10 = strcmp("dummy_udc",__s2);
    if (iVar10 == 0) {
      uVar3 = 0x202;
    }
    else {
      iVar10 = strcmp("pxa25x_udc",__s2);
      if (iVar10 == 0) {
        uVar3 = 0x203;
      }
      else {
        iVar10 = strcmp("goku_udc",__s2);
        if (iVar10 == 0) {
          uVar3 = 0x206;
        }
        else {
          iVar10 = strcmp("omap_udc",__s2);
          if (iVar10 == 0) {
            uVar3 = 0x208;
          }
          else {
            iVar10 = strcmp("pxa27x_udc",__s2);
            if (iVar10 == 0) {
              uVar3 = 0x211;
            }
            else {
              iVar10 = strcmp("s3c2410_udc",__s2);
              if (iVar10 == 0) {
                uVar3 = 0x212;
              }
              else {
                iVar10 = strcmp("at91_udc",__s2);
                if (iVar10 == 0) {
                  uVar3 = 0x213;
                }
                else {
                  iVar10 = strcmp("imx_udc",__s2);
                  if (iVar10 == 0) {
                    uVar3 = 0x214;
                  }
                  else {
                    iVar10 = strcmp("musb-hdrc",__s2);
                    if (iVar10 == 0) {
                      uVar3 = 0x216;
                    }
                    else {
                      iVar10 = strcmp("atmel_usba_udc",__s2);
                      if (iVar10 == 0) {
                        uVar3 = 0x218;
                      }
                      else {
                        iVar10 = strcmp("fsl-usb2-udc",__s2);
                        if (iVar10 == 0) {
                          uVar3 = 0x219;
                        }
                        else {
                          iVar10 = strcmp("amd5536udc",__s2);
                          if (iVar10 == 0) {
                            uVar3 = 0x220;
                          }
                          else {
                            iVar10 = strcmp("m66592_udc",__s2);
                            if (iVar10 == 0) {
                              uVar3 = 0x221;
                            }
                            else {
                              iVar10 = strcmp("fsl_qe_udc",__s2);
                              if (iVar10 == 0) {
                                uVar3 = 0x222;
                              }
                              else {
                                iVar10 = strcmp("ci13xxx_pci",__s2);
                                if (iVar10 == 0) {
                                  uVar3 = 0x223;
                                }
                                else {
                                  iVar10 = strcmp("langwell_udc",__s2);
                                  if (iVar10 == 0) {
                                    uVar3 = 0x224;
                                  }
                                  else {
                                    iVar10 = strcmp("r8a66597_udc",__s2);
                                    if (iVar10 == 0) {
                                      uVar3 = 0x225;
                                    }
                                    else {
                                      iVar10 = strcmp("s3c-hsotg",__s2);
                                      if (iVar10 == 0) {
                                        uVar3 = 0x226;
                                      }
                                      else {
                                        iVar10 = strcmp("pch_udc",__s2);
                                        if (iVar10 == 0) {
                                          uVar3 = 0x227;
                                        }
                                        else {
                                          iVar10 = strcmp("ci13xxx_msm",__s2);
                                          if (iVar10 == 0) {
                                            uVar3 = 0x228;
                                          }
                                          else {
                                            iVar10 = strcmp("renesas_usbhs_udc",__s2);
                                            if (iVar10 == 0) {
                                              uVar3 = 0x229;
                                            }
                                            else {
                                              iVar10 = strcmp("s3c-hsudc",__s2);
                                              if (iVar10 == 0) {
                                                uVar3 = 0x230;
                                              }
                                              else {
                                                iVar10 = strcmp("net2272",__s2);
                                                if (iVar10 == 0) {
                                                  uVar3 = 0x231;
                                                }
                                                else {
                                                  iVar10 = strcmp("dwc3-gadget",__s2);
                                                  if (iVar10 == 0) {
                                                    uVar3 = 0x232;
                                                  }
                                                  else {
                                                    iVar10 = strcmp("sunplus_udc",__s2);
                                                    uVar3 = 0x234;
                                                    if (iVar10 != 0) {
                                                      printk(&DAT_c0778f04,"Gadget Android",__s2);
                                                      DAT_c082ab50 = 0x9999;
                                                      goto LAB_c05dea6e;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  DAT_c082ab50 = uVar3;
LAB_c05dea6e:
  usb_gadget_set_selfpowered(iVar4);
  piVar1[3] = (int)param_1;
  return 0;
}
