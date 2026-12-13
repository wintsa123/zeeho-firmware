// 功能：功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。
// 名称：sp_udc_irq
// 地址：0xc05d6a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d7d9c) */
/* WARNING: Removing unreachable block (ram,0xc05d8078) */
/* WARNING: Removing unreachable block (ram,0xc05d8286) */
/* WARNING: Removing unreachable block (ram,0xc05d7602) */
/* WARNING: Removing unreachable block (ram,0xc05d760c) */
/* WARNING: Removing unreachable block (ram,0xc05d7614) */
/* WARNING: Removing unreachable block (ram,0xc05d8094) */
/* WARNING: Removing unreachable block (ram,0xc05d7f02) */
/* WARNING: Removing unreachable block (ram,0xc05d8040) */
/* WARNING: Removing unreachable block (ram,0xc05d81d4) */
/* WARNING: Removing unreachable block (ram,0xc05d816c) */
/* WARNING: Removing unreachable block (ram,0xc05d82b6) */
/* WARNING: Removing unreachable block (ram,0xc05d81c4) */
/* WARNING: Removing unreachable block (ram,0xc05d7c68) */
/* WARNING: Removing unreachable block (ram,0xc05d7c6e) */
/* WARNING: Removing unreachable block (ram,0xc05d7df6) */
/* WARNING: Removing unreachable block (ram,0xc05d7e56) */
/* WARNING: Removing unreachable block (ram,0xc05d7fc2) */
/* WARNING: Removing unreachable block (ram,0xc05d7f90) */
/* WARNING: Removing unreachable block (ram,0xc05d83a2) */
/* WARNING: Removing unreachable block (ram,0xc05d7fba) */
/* WARNING: Removing unreachable block (ram,0xc05d84aa) */
/* WARNING: Removing unreachable block (ram,0xc05d80f6) */
/* WARNING: Removing unreachable block (ram,0xc05d784a) */
/* WARNING: Removing unreachable block (ram,0xc05d77ce) */
/* WARNING: Removing unreachable block (ram,0xc05d8304) */
/* WARNING: Removing unreachable block (ram,0xc05d81b4) */
/* WARNING: Removing unreachable block (ram,0xc05d8252) */
/* WARNING: Removing unreachable block (ram,0xc05d8350) */
/* WARNING: Removing unreachable block (ram,0xc05d735c) */
/* WARNING: Removing unreachable block (ram,0xc05d845a) */
/* WARNING: Removing unreachable block (ram,0xc05d7dda) */
/* WARNING: Removing unreachable block (ram,0xc05d8360) */
/* WARNING: Removing unreachable block (ram,0xc05d8436) */
/* WARNING: Removing unreachable block (ram,0xc05d8426) */
/* WARNING: Removing unreachable block (ram,0xc05d820c) */
/* WARNING: Removing unreachable block (ram,0xc05d6d94) */
/* WARNING: Removing unreachable block (ram,0xc05d844a) */
/* WARNING: Removing unreachable block (ram,0xc05d7d76) */
/* WARNING: Removing unreachable block (ram,0xc05d8192) */
/* WARNING: Removing unreachable block (ram,0xc05d7f50) */
/* WARNING: Removing unreachable block (ram,0xc05d7aee) */
/* WARNING: Removing unreachable block (ram,0xc05d8324) */
/* WARNING: Removing unreachable block (ram,0xc05d8338) */
/* WARNING: Removing unreachable block (ram,0xc05d8402) */
/* WARNING: Removing unreachable block (ram,0xc05d83f0) */
/* WARNING: Removing unreachable block (ram,0xc05d8342) */
/* WARNING: Removing unreachable block (ram,0xc05d7e0a) */
/* WARNING: Removing unreachable block (ram,0xc05d81ec) */
/* WARNING: Removing unreachable block (ram,0xc05d81a0) */
/* WARNING: Removing unreachable block (ram,0xc05d811c) */
/* WARNING: Removing unreachable block (ram,0xc05d7fec) */
/* WARNING: Removing unreachable block (ram,0xc05d8296) */
/* WARNING: Removing unreachable block (ram,0xc05d8150) */
/* WARNING: Removing unreachable block (ram,0xc05d8008) */
/* WARNING: Removing unreachable block (ram,0xc05d82c4) */
/* WARNING: Removing unreachable block (ram,0xc05d805c) */
/* WARNING: Removing unreachable block (ram,0xc05d8024) */
/* WARNING: Removing unreachable block (ram,0xc05d8374) */
/* WARNING: Removing unreachable block (ram,0xc05d7da2) */
/* WARNING: Removing unreachable block (ram,0xc05d8382) */
/* WARNING: Removing unreachable block (ram,0xc05d8314) */
/* WARNING: Removing unreachable block (ram,0xc05d7298) */
/* WARNING: Removing unreachable block (ram,0xc05d8414) */
/* WARNING: Removing unreachable block (ram,0xc05d8392) */
/* WARNING: Removing unreachable block (ram,0xc05d817c) */
/* WARNING: Removing unreachable block (ram,0xc05d7f24) */
/* WARNING: Removing unreachable block (ram,0xc05d80b0) */
/* WARNING: Removing unreachable block (ram,0xc05d8274) */
/* WARNING: Removing unreachable block (ram,0xc05d77b0) */
/* WARNING: Removing unreachable block (ram,0xc05d79c4) */
/* WARNING: Removing unreachable block (ram,0xc05d8262) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_irq(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  byte in_Q;
  uint in_cpsr;
  undefined1 auStack_2c [8];

  disableIRQinterrupts();
  uVar5 = _DAT_c084a708[0x22];
  DataSynchronizationBarrier(0xf);
  uVar12 = _DAT_c084a708[0x21];
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  uVar4 = _DAT_c084a708[0xc2];
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  uVar18 = _DAT_c084a708[0xc1] & _DAT_c084a708[0xc0];
  if ((uVar18 & 0x80000) != 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x80000;
    printk(&DAT_c0776ec4);
  }
  puVar17 = _DAT_c084a708;
  if ((int)((uVar12 & uVar5) << 0x1f) < 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0x22] = 1;
    DataSynchronizationBarrier(0xf);
    if ((puVar17[0x20] & 0x1000000) == 0) {
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)(_DAT_c084a708[0x40] << 0x1f)) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x40] = _DAT_c084a708[0x40] | 1;
      }
      clearHwState_UDC();
    }
    else {
      DataSynchronizationBarrier(0xf);
      if ((int)(_DAT_c084a708[0x40] << 0x1f) < 0) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x40] = _DAT_c084a708[0x40] & 0xfe;
      }
    }
  }
  if ((uVar18 & 0x10000) != 0) {
    printk(&DAT_c0776f20);
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x10000;
    iVar7 = *(int *)(param_2 + 0x568);
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x14) != 0)) {
      (**(code **)(iVar7 + 0x18))(param_2 + 0x3e0);
      (**(code **)(*(int *)(param_2 + 0x568) + 0x14))(param_2 + 0x3e0);
    }
  }
  if ((uVar18 & 1) != 0) {
    printk(&DAT_c0776f3c);
    (*DAT_c078d1b4)(0x199996c0);
    puVar17 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *_DAT_c084a708 = *_DAT_c084a708 & 0xf8ffffff;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0x40] = puVar17[0x40] & 0xf6 | 8;
    puVar17 = _DAT_c084a708;
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 1;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0x20] = puVar17[0x20] & 0xbfffffff;
    clearHwState_UDC();
    DAT_c084a784 = '\0';
    _DAT_c084a714 = 0;
  }
  if ((uVar18 & 4) != 0) {
    mutex_lock(DAT_c08260bc * 0xc + -0x3f7b5ab4);
    iVar7 = DAT_c08260bc * 0xc;
    *(undefined1 *)(DAT_c08260bc + -0x3f7b5a9c) = 1;
    mutex_unlock(iVar7 + -0x3f7b5ab4);
    printk(&DAT_c0776f4c,"sp_udc_irq",0xdef);
    puVar17 = _DAT_c084a708;
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 4;
    DataSynchronizationBarrier(0xf);
    if ((puVar17[0x45] & 0x30) == 0x30) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0x45] = _DAT_c084a708[0x45] | 8;
    }
    sp_udc_handle_ep0s(param_2);
  }
  puVar17 = _DAT_c084a708;
  if ((uVar18 & 0x10) != 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x10;
    if (*(int *)(param_2 + 0x5f4) == 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0x45] = puVar17[0x45] & 0xfffffffe;
    }
    else {
      sp_udc_handle_ep0s(param_2);
    }
  }
  puVar17 = _DAT_c084a708;
  if ((uVar18 & 0x200) != 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x200;
    puVar10 = _DAT_c084a708;
    if (*(int *)(param_2 + 0x5f4) == 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0x45] = puVar17[0x45] & 0xfffffffe;
    }
    else {
      iVar7 = (**(code **)(*(int *)(param_2 + 0x568) + 0x10))(param_2 + 0x3e0,&DAT_c084a790);
      if (iVar7 < 0) {
        if (iVar7 == -0x5f) {
          printk(&DAT_c0776da4);
        }
        else {
          printk(&DAT_c0776dc0,iVar7);
        }
        (*DAT_c078d1b4)(0x10624c);
        puVar10 = _DAT_c084a708;
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x41] = 1;
        *(undefined4 *)(param_2 + 0x5f4) = 0;
      }
      else {
        puVar10 = _DAT_c084a708;
      }
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc1] = puVar10[0xc1] & 0xfffffdff;
  }
  if ((uVar18 & 8) != 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 8;
    if (*(int *)(param_2 + 0x5f4) == 2) {
      sp_udc_handle_ep0s(param_2);
    }
  }
  if ((int)((uVar12 & uVar5) << 0x16) < 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0x22] = 0x200;
    iVar7 = down_trylock(&DAT_c084a79c);
    if (iVar7 != 0) {
      printk(&DAT_c0776fe0,"ep11_dma_handle",0xc7b);
      goto LAB_c05d7032;
    }
    if (_DAT_c084a774 - uRam00000038 < _DAT_c084a76c) {
      up(&DAT_c084a79c);
    }
    else {
      if (uRam00000038 == 0) {
        printk(&DAT_c0777010);
      }
      uRam00000038 = uRam00000038 + _DAT_c084a720;
      if (_DAT_00000010 != -1) {
        if (DAT_c082a010 == 0) {
          puVar14 = &DAT_c0805024;
        }
        else {
          puVar14 = *(undefined4 **)(DAT_c082a010 + 0xf0);
          if (puVar14 == (undefined4 *)0x0) {
            puVar14 = &DAT_c0805024;
          }
        }
        if ((code *)puVar14[5] != (code *)0x0) {
          (*(code *)puVar14[5])(DAT_c082a010,_DAT_00000010,_DAT_0000000c - uRam00000038,2,0);
        }
        _DAT_00000010 = -1;
      }
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0x21] = _DAT_c084a708[0x21] & 0xfffffdff;
      if ((_DAT_0000000c == uRam00000038) || (uRam00000038 == _DAT_c084a774)) {
        sp_udc_done(&DAT_c0829f3c,0,0);
      }
      _DAT_c084a720 = 0;
      DAT_c084a75a = 0;
      up(&DAT_c084a79c);
      puVar17 = _DAT_c084a708;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc3] = _DAT_c084a708[0xc3] | 0x800;
      puVar10 = _DAT_c084a708;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc3] = puVar17[0xc3] | 0x200;
      DataSynchronizationBarrier(0xf);
      if ((puVar10[0xf1] & 0x22) != 0) {
        queue_work_on(1,*(undefined4 *)(param_2 + 0x61c),param_2 + 0x60c);
      }
    }
    uVar5 = in_cpsr;
    if ((uVar18 & 0x80) != 0) goto LAB_c05d704c;
LAB_c05d6e5a:
    puVar17 = _DAT_c084a708;
    in_cpsr = uVar5;
    if ((uVar18 & 0x40) == 0) goto LAB_c05d6ea0;
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x40;
    if (_DAT_c084a75c == 0) {
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)(puVar17[0x4f] << 0x1f)) {
        disableIRQinterrupts();
        uVar12 = *(uint *)(param_2 + 0x640);
        *(uint *)(param_2 + 0x640) = uVar12 | 1;
        in_cpsr = uVar5 & 0xffffff00;
        in_Q = (uVar5 >> 0x1b & 1) != 0;
        if (-1 < (int)(uVar12 << 0x1f)) {
          __tasklet_schedule(param_2 + 0x63c);
        }
      }
      goto LAB_c05d6ea0;
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc1] = puVar17[0xc1] | 0x40;
joined_r0xc05d7732:
    if ((uVar18 & 0x4000) == 0) goto LAB_c05d6ea8;
LAB_c05d72c2:
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x4000;
    sp_ep3_int_in(&DAT_c0829cdc,0);
joined_r0xc05d75fc:
    if ((uVar18 & 0x400) != 0) goto LAB_c05d6eea;
LAB_c05d72fc:
    puVar17 = _DAT_c084a708;
    if ((uVar18 & 0x800) == 0) {
      if ((int)(uVar4 << 0x1d) < 0) {
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc2] = 4;
        if (DAT_c084a784 == '\x01') {
          DAT_c084a784 = '\x02';
          *(undefined1 *)(param_2 + 0x729) = 1;
          printk(&DAT_c0777288);
          queue_work_on(1,*(undefined4 *)(param_2 + 0x750),param_2 + 0x740);
        }
      }
      else if ((int)(uVar4 << 0x1c) < 0) {
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc2] = 8;
        DataSynchronizationBarrier(0xf);
        if ((puVar17[0xe9] & 0x22) != 0) {
          ep9_handle_constprop_0();
        }
      }
    }
    else {
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc0] = 0x800;
    }
  }
  else {
    if ((uVar18 & 0x8000) != 0) {
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc0] = 0x8000;
      if (_DAT_c084a75c != 0) {
        iVar7 = down_trylock(&DAT_c084a7a8);
        puVar14 = DAT_c0829c44;
        if (iVar7 == 0) {
          if ((undefined4 **)DAT_c0829c44 == &DAT_c0829c44) {
            up(&DAT_c084a7a8);
            printk(&DAT_c077704c);
          }
          else {
            iVar7 = 0;
            uVar5 = in_cpsr;
            if (DAT_c0829c44[0xe] == 0) {
LAB_c05d782a:
              iVar7 = iVar7 + _DAT_c084a75c;
              puVar14[0xe] = iVar7;
              if (puVar14[4] != -1) {
                if (*(int *)(DAT_c0829c54 + 0x418) == 0) {
                  puVar6 = &DAT_c0805024;
                }
                else {
                  puVar6 = *(undefined4 **)(*(int *)(DAT_c0829c54 + 0x418) + 0xf0);
                  if (puVar6 == (undefined4 *)0x0) {
                    puVar6 = &DAT_c0805024;
                  }
                }
                if ((code *)puVar6[5] != (code *)0x0) {
                  (*(code *)puVar6[5])();
                  iVar7 = puVar14[0xe];
                }
                puVar14[4] = 0xffffffff;
              }
              cVar19 = SBORROW4(puVar14[3],iVar7);
              if ((puVar14[3] != iVar7) ||
                 (uVar12 = *(byte *)((int)puVar14 + 0x22) & 2,
                 (*(byte *)((int)puVar14 + 0x22) & 2) != 0)) {
                DataSynchronizationBarrier(0xf);
                if (-1 < (int)(_DAT_c084a708[0x4f] << 0x1f)) {
                  DataSynchronizationBarrier(0xe);
                  _DAT_c084a708[0xc0] = 0x400;
                  puVar17 = _DAT_c084a708;
                  iVar7 = puVar14[0xe];
                  uVar12 = puVar14[3] - iVar7;
                  iVar9 = puVar14[2];
                  if (0x3f < uVar12) {
                    uVar12 = 0x40;
                  }
                  DataSynchronizationBarrier(0xe);
                  _DAT_c084a708[0x53] = 0xf;
                  puVar10 = (uint *)(iVar9 + iVar7);
                  uVar3 = uVar12;
                  puVar8 = _DAT_c084a708;
                  while (_DAT_c084a708 = puVar8, 3 < uVar3) {
                    uVar16 = uVar3 >> 2;
                    if (7 < uVar16) {
                      uVar16 = 8;
                    }
                    puVar8 = puVar10;
                    puVar11 = puVar10;
                    switch(uVar16) {
                    case 8:
                      puVar11 = puVar10 + 1;
                      puVar17[0x52] = *puVar10;
                    case 7:
                      puVar8 = puVar11 + 1;
                      puVar17[0x52] = *puVar11;
                    case 6:
                      puVar10 = puVar8 + 1;
                      puVar17[0x52] = *puVar8;
                    case 5:
                      puVar8 = puVar10 + 1;
                      puVar17[0x52] = *puVar10;
                    case 4:
                      puVar10 = puVar8 + 1;
                      puVar17[0x52] = *puVar8;
                    case 3:
                      puVar8 = puVar10 + 1;
                      puVar17[0x52] = *puVar10;
                    case 2:
                      puVar10 = puVar8 + 1;
                      puVar17[0x52] = *puVar8;
                    default:
                      uVar3 = uVar3 + uVar16 * -4;
                      puVar17[0x52] = *puVar10;
                      puVar10 = puVar10 + 1;
                      puVar8 = _DAT_c084a708;
                    }
                  }
                  if (uVar3 != 0) {
                    DataSynchronizationBarrier(0xe);
                    puVar8[0x53] = (1 << (uVar3 & 0xff)) - 1;
                    puVar8[0x52] = *puVar10;
                    puVar17 = puVar8;
                  }
                  DataSynchronizationBarrier(0xf);
                  DataSynchronizationBarrier(0xe);
                  _DAT_c084a708[0x4d] = puVar17[0x4d] | 0x10;
                  puVar14[0xe] = puVar14[0xe] + uVar12;
                  sp_udc_done(&DAT_c0829c44,puVar14,0);
                }
                _DAT_c084a75c = 0;
                up(&DAT_c084a7a8);
                DataSynchronizationBarrier(0xf);
                DataSynchronizationBarrier(0xe);
                _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x440;
                in_cpsr = uVar5;
                goto LAB_c05d7032;
              }
              sp_udc_done(&DAT_c0829c44,puVar14,uVar12);
              DataSynchronizationBarrier(0xf);
              iVar7 = _DAT_c084a708[0x4f] << 0x1f;
              in_cpsr = uVar5;
              _DAT_c084a75c = uVar12;
              if (-1 < iVar7) {
                bVar1 = (iVar7 == 0) << 3 | ((_DAT_c084a708[0x4f] & 2) != 0) << 2 | cVar19 << 1 |
                        in_Q;
                disableIRQinterrupts();
                uVar3 = *(uint *)(param_2 + 0x640);
                uVar12 = uVar3 | 1;
                *(uint *)(param_2 + 0x640) = uVar12;
                in_cpsr = uVar5 & 0xffffff00;
                in_Q = (uVar5 >> 0x1b & 1) != 0;
                if (-1 < (int)(uVar3 << 0x1f)) {
                  __tasklet_schedule(param_2 + 0x63c,uVar12,(uint)bVar1 << 0x1b);
                }
              }
            }
            else {
              printk(&DAT_c0777068);
              iVar7 = puVar14[3];
              uVar5 = in_cpsr;
              if (puVar14[0xe] == iVar7) goto LAB_c05d782a;
            }
            up(&DAT_c084a7a8);
          }
        }
        else {
          printk(&DAT_c0776fe0,"ep1_dma_handle",0xbe0);
        }
      }
    }
LAB_c05d7032:
    uVar5 = in_cpsr;
    if ((uVar18 & 0x80) == 0) goto LAB_c05d6e5a;
LAB_c05d704c:
    puVar17 = _DAT_c084a708;
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x80;
    DataSynchronizationBarrier(0xf);
    if ((puVar17[0xe1] & 0x22) != 0) {
      do {
        iVar7 = down_trylock(&DAT_c084a7b4);
        puVar17 = _DAT_c084a708;
        if (iVar7 != 0) goto joined_r0xc05d7732;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] & 0xffffff7f;
        puVar10 = _DAT_c084a708;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = puVar17[0xc1] & 0xfffff7ff;
LAB_c05d70f2:
        puVar17 = _DAT_c084a708;
        DataSynchronizationBarrier(0xf);
        if ((((puVar10[0xe3] & 0x3ff) == 0) &&
            (DataSynchronizationBarrier(0xf), (_DAT_c084a708[0xe2] & 0x3ff) == 0)) &&
           (DataSynchronizationBarrier(0xf), (_DAT_c084a708[0xe1] & 0x22) == 0)) {
          printk(&DAT_c0776830);
          puVar17 = _DAT_c084a708;
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x80;
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc1] = puVar17[0xc1] | 0x800;
LAB_c05d7bf0:
          up(&DAT_c084a7b4);
          goto joined_r0xc05d7732;
        }
        uVar5 = _DAT_c084a708[0xe0];
        DataSynchronizationBarrier(0xf);
        if ((uVar5 & 4) == 0) {
          uVar12 = _DAT_c084a708[0xe3];
          DataSynchronizationBarrier(0xf);
        }
        else {
          uVar12 = _DAT_c084a708[0xe2];
          DataSynchronizationBarrier(0xf);
        }
        if (((uVar12 & 0x3ff) == 0) &&
           (DataSynchronizationBarrier(0xf), (_DAT_c084a708[0xe1] & 2) == 0)) {
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xe0] = _DAT_c084a708[0xe0] | 2;
        }
        puVar10 = _DAT_c084a708;
        if ((uVar5 & 4) == 0) {
          uVar5 = puVar17[0xe3];
          DataSynchronizationBarrier(0xf);
        }
        else {
          uVar5 = puVar17[0xe2];
          DataSynchronizationBarrier(0xf);
        }
        uVar5 = uVar5 & 0x3ff;
        if (uVar5 == 0) {
          DataSynchronizationBarrier(0xf);
          if ((_DAT_c084a708[0xe1] & 6) == 6) {
            DataSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0x4d] = _DAT_c084a708[0x4d] | 8;
          }
          if (uRam00000038 != 0) goto LAB_c05d7a0a;
LAB_c05d7aaa:
          puVar17 = _DAT_c084a708;
          DataSynchronizationBarrier(0xf);
          if ((_DAT_c084a708[0xe1] & 0x22) == 0) {
            DataSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x80;
            DataSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0xc1] = puVar17[0xc1] | 0x800;
            goto LAB_c05d7bf0;
          }
          puVar10 = _DAT_c084a708;
          goto LAB_c05d70f2;
        }
        puVar17 = (uint *)(_DAT_00000008 + uRam00000038);
        uVar12 = 0x40;
        if (uVar5 < 0x41) {
          uVar12 = uVar5;
        }
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xe5] = 0xf;
        uVar3 = uVar12;
        puVar8 = puVar17;
        if (3 < uVar12) {
          do {
            while (0x13 < (int)uVar3) {
LAB_c05d71b6:
              iVar7 = -0x10;
              uVar15 = puVar10[0xe4];
              uVar16 = puVar10[0xe4];
              uVar13 = puVar10[0xe4];
              *puVar17 = puVar10[0xe4];
              puVar17[1] = uVar15;
              puVar8 = puVar17 + 4;
              puVar17[3] = uVar13;
              puVar17[2] = uVar16;
LAB_c05d71d8:
              uVar3 = uVar3 + iVar7;
              puVar17 = puVar8;
              if ((int)uVar3 < 4) goto LAB_c05d7210;
            }
            iVar7 = (int)uVar3 >> 2;
            if (iVar7 == 3) {
              uVar13 = puVar10[0xe4];
              iVar7 = -0xc;
              uVar16 = puVar10[0xe4];
              *puVar17 = puVar10[0xe4];
              puVar17[1] = uVar13;
              puVar8 = puVar17 + 3;
              puVar17[2] = uVar16;
              goto LAB_c05d71d8;
            }
            if (iVar7 == 4) goto LAB_c05d71b6;
            if (iVar7 == 2) {
              uVar16 = puVar10[0xe4];
              iVar7 = -8;
              puVar8 = puVar17 + 2;
              *puVar17 = puVar10[0xe4];
              puVar17[1] = uVar16;
              goto LAB_c05d71d8;
            }
            uVar3 = uVar3 + iVar7 * -4;
            puVar8 = puVar17 + 1;
            *puVar17 = puVar10[0xe4];
            puVar17 = puVar8;
          } while (3 < (int)uVar3);
        }
LAB_c05d7210:
        puVar17 = _DAT_c084a708;
        if (0 < (int)uVar3) {
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xe5] = (1 << (uVar3 & 0xff)) - 1;
          auStack_2c._0_4_ = puVar17[0xe4];
          if (uVar3 == 2) {
            puVar14 = (undefined4 *)auStack_2c;
LAB_c05d7b54:
            puVar6 = (undefined4 *)((int)puVar14 + 1);
            puVar10 = (uint *)((int)puVar8 + 1);
            *(undefined1 *)puVar8 = *(undefined1 *)puVar14;
          }
          else {
            if (uVar3 == 3) {
              *(char *)puVar8 = (char)auStack_2c._0_4_;
              puVar14 = (undefined4 *)((int)auStack_2c + 1);
              puVar8 = (uint *)((int)puVar8 + 1);
              goto LAB_c05d7b54;
            }
            puVar6 = (undefined4 *)auStack_2c;
            puVar10 = puVar8;
          }
          *(undefined1 *)puVar10 = *(undefined1 *)puVar6;
          puVar10 = puVar17;
        }
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x4d] = puVar10[0x4d] | 8;
        uRam00000038 = uRam00000038 + uVar12;
        if (0x3f < uVar5) {
          if (_DAT_0000000c <= uRam00000038 || uVar12 < 0x40) goto LAB_c05d7a0a;
          goto LAB_c05d7aaa;
        }
        if (0x40 < uVar5) {
          uRam00000034 = 0xffffffb5;
          printk(&DAT_c077675c,"sp_udc_ep2_bulkout_pio",0x5c4,uVar12 - uVar5);
        }
LAB_c05d7a0a:
        sp_udc_done(&DAT_c0829c90,0,0);
        puVar17 = _DAT_c084a708;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x80;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = puVar17[0xc1] | 0x800;
        up(&DAT_c084a7b4);
        DataSynchronizationBarrier(0xf);
      } while ((_DAT_c084a708[0xe1] & 0x22) != 0);
    }
LAB_c05d6ea0:
    if ((uVar18 & 0x4000) != 0) goto LAB_c05d72c2;
LAB_c05d6ea8:
    if ((uVar18 & 0x800000) == 0) {
      if ((uVar18 & 0x2000000) != 0) {
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc0] = 0x2000000;
        goto LAB_c05d6ed0;
      }
      if ((uVar18 & 0x200000) == 0) {
        if ((uVar18 & 0x1000000) != 0) {
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc0] = 0x1000000;
        }
        goto LAB_c05d6ed0;
      }
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc0] = 0x200000;
      DataSynchronizationBarrier(0xf);
      goto joined_r0xc05d75fc;
    }
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x800000;
LAB_c05d6ed0:
    if ((uVar18 & 0x400) == 0) goto LAB_c05d72fc;
LAB_c05d6eea:
    puVar17 = _DAT_c084a708;
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc0] = 0x400;
    puVar10 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc1] = puVar17[0xc1] & 0xfffffbff;
    if (_DAT_c084a75c == 0) {
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)(puVar10[0x4f] << 0x1f)) {
        bVar1 = in_Q | 0xc;
        disableIRQinterrupts();
        uVar12 = *(uint *)(param_2 + 0x640);
        uVar5 = uVar12 | 1;
        *(uint *)(param_2 + 0x640) = uVar5;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        if (-1 < (int)(uVar12 << 0x1f)) {
          __tasklet_schedule(param_2 + 0x63c,uVar5,(uint)bVar1 << 0x1b);
        }
      }
    }
    else {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc1] = puVar10[0xc1] | 0x40;
    }
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc2] = 0x10;
    DataSynchronizationBarrier(0xf);
    if (_DAT_c084a708[0x82] != 0x11) {
      sp_ep8_bulkin(&DAT_c0829e58,0);
    }
  }
  puVar17 = _DAT_c084a708;
  if ((int)(uVar4 << 0x1a) < 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_c084a708[0xc2] = 0x20;
    DataSynchronizationBarrier(0xf);
    if ((puVar17[0xe9] & 0x22) == 0) {
      DataSynchronizationBarrier(0xf);
      if (_DAT_c084a708[0xe9] != 0x55) goto LAB_c05d74e4;
      iVar7 = down_trylock(&DAT_c084a778);
      if (iVar7 == 0) {
        DataSynchronizationBarrier(0xf);
        up(&DAT_c084a778);
        puVar10 = _DAT_c084a708;
      }
      else {
        puVar10 = _DAT_c084a708;
      }
      goto LAB_c05d74e8;
    }
    ep9_handle_constprop_0();
    uVar4 = _DAT_c084a708[0xc2];
    DataSynchronizationBarrier(0xf);
  }
  else {
    if ((int)(uVar4 << 0x14) < 0) {
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc2] = 0x800;
      puVar10 = _DAT_c084a708;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      puVar8 = _DAT_c084a708 + 0xc3;
      _DAT_c084a708[0xc3] = puVar17[0xc3] & 0xfffff7ff;
      if ((_DAT_c084a720 != 0) && (_DAT_c084a718 == 0)) {
        if (_DAT_c084a71c == 0) {
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc3] = *puVar8 | 0x800;
          iVar7 = down_trylock(&DAT_c084a7c0);
          puVar10 = _DAT_c084a708;
          if (iVar7 == 0) {
            uVar4 = _DAT_c084a708[0xf1];
            DataSynchronizationBarrier(0xf);
joined_r0xc05d76b0:
            if ((uVar4 & 0x22) == 0x20) {
              DataSynchronizationBarrier(0xf);
              if ((_DAT_c084a708[0x10] & 0xffff) != 0) {
                DataSynchronizationBarrier(0xf);
                DataSynchronizationBarrier(0xe);
                _DAT_c084a708[0xf0] = _DAT_c084a708[0xf0] | 2;
              }
            }
            else {
              DataSynchronizationBarrier(0xe);
              _DAT_c084a708[0x98] = 1;
            }
            up(&DAT_c084a7c0);
            puVar10 = _DAT_c084a708;
          }
        }
        goto LAB_c05d74e8;
      }
LAB_c05d77f6:
      queue_work_on(1,*(undefined4 *)(param_2 + 0x61c),param_2 + 0x60c);
    }
    else if ((int)(uVar4 << 0x16) < 0) {
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc2] = 0x200;
      puVar8 = _DAT_c084a708;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xc3] = puVar17[0xc3] & 0xfffffdff;
      puVar10 = _DAT_c084a708;
      if (_DAT_c084a720 != 0) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc3] = puVar8[0xc3] | 0x200;
        if (_DAT_c084a718 == 0) {
          if (_DAT_c084a71c == 0) {
            iVar7 = down_trylock(&DAT_c084a7c0);
            puVar10 = _DAT_c084a708;
            if (iVar7 == 0) {
              uVar4 = _DAT_c084a708[0xf1];
              DataSynchronizationBarrier(0xf);
              goto joined_r0xc05d76b0;
            }
          }
          goto LAB_c05d74e8;
        }
      }
      goto LAB_c05d77f6;
    }
LAB_c05d74e4:
    puVar10 = _DAT_c084a708;
LAB_c05d74e8:
    uVar4 = puVar10[0xc2];
    DataSynchronizationBarrier(0xf);
  }
  if (-1 < (int)(uVar4 << 0x10)) {
    return 1;
  }
  if (((_DAT_c084a718 != 0) || (_DAT_c084a720 == 0)) ||
     (iVar7 = down_trylock(&DAT_c084a7c0), iVar7 != 0)) goto LAB_c05d7506;
  DataSynchronizationBarrier(0xf);
  if ((_DAT_c084a708[0xf1] & 0x22) == 0x20) {
LAB_c05d7ed2:
    DataSynchronizationBarrier(0xf);
    if ((_DAT_c084a708[0x10] & 0xffff) != 0) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      _DAT_c084a708[0xf0] = _DAT_c084a708[0xf0] | 2;
    }
  }
  else {
    DataSynchronizationBarrier(0xf);
    if ((_DAT_c084a708[0xf0] & 4) == 0) {
      uVar4 = _DAT_c084a708[0xf3];
      DataSynchronizationBarrier(0xf);
    }
    else {
      uVar4 = _DAT_c084a708[0xf2];
      DataSynchronizationBarrier(0xf);
    }
    if (-1 < (int)(uVar4 << 0x16)) {
      DataSynchronizationBarrier(0xf);
      if ((_DAT_c084a708[0xf0] & 4) == 0) {
        uVar4 = _DAT_c084a708[0xf2];
        DataSynchronizationBarrier(0xf);
      }
      else {
        uVar4 = _DAT_c084a708[0xf3];
        DataSynchronizationBarrier(0xf);
      }
      if ((uVar4 & 0x3ff) == 0x200) goto LAB_c05d7ed2;
    }
  }
  up(&DAT_c084a7c0);
LAB_c05d7506:
  puVar17 = _DAT_c084a708;
  DataSynchronizationBarrier(0xe);
  _DAT_c084a708[0xc2] = 0x8000;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  _DAT_c084a708[0xc3] = puVar17[0xc3] | 0x8000;
  iVar7 = _DAT_c084a7cc;
  if (_DAT_c084a7cc != 0) {
    uVar4 = (uint)DAT_c084a7d0;
    bVar1 = DAT_c084a7d0 + 1;
    bVar2 = DAT_c084a7d0 & 2;
    iVar9 = uVar4 << 0x1f;
    DAT_c084a7d0 = bVar1;
    if (iVar9 < 0) {
      disableIRQinterrupts();
      uVar12 = *(uint *)(_DAT_c084a7cc + 4);
      uVar5 = uVar12 | 1;
      *(uint *)(_DAT_c084a7cc + 4) = uVar5;
      if (-1 < (int)(uVar12 << 0x1f)) {
        __tasklet_schedule(iVar7,uVar5,
                           (uint)(byte)((iVar9 == 0) << 3 | 0x10U | (bVar2 != 0) << 2 |
                                        SCARRY4(uVar4,1) << 1 | in_Q) << 0x1b);
      }
    }
  }
  return 1;
}
