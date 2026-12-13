// 功能：功能未能确认；可见对 pm_runtime_set_autosuspend_delay、usb_enable_autosuspend 的调用。
// 名称：hub_probe
// 地址：0xc05be34c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hub_probe(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  bool bVar20;
  ushort uStack_34;
  undefined1 auStack_32 [2];
  char *pcStack_30;
  undefined4 uStack_2c;

  iVar12 = *(int *)(param_1 + 0x20);
  pcStack_30 = "UNSUPPORT_HUB_LEVEL_CONNECT";
  iVar16 = iVar12 + -0x70;
  iVar10 = *(int *)(param_1 + 4);
  uStack_2c = 0;
  if (-1 < *(int *)(iVar12 + 0xa8)) {
    pm_runtime_set_autosuspend_delay(iVar12);
  }
  if ((*(int *)(iVar12 + -0x40) != 0) ||
     ((iVar13 = *(int *)(*(int *)(iVar12 + -0x3c) + 0x9c), *(int *)(iVar13 + 0x54) != 0 &&
      (*(int *)(iVar13 + 0x58) != 0)))) {
    usb_enable_autosuspend(iVar16);
  }
  if (*(char *)(iVar12 + 0x1df) == (char)DAT_c0825024) {
    dev_err(param_1 + 0x20,"Unsupported bus topology: hub nested too deep\n");
    kobject_uevent_env(&DAT_c0825b40,2,&pcStack_30);
    return 0xfffffff9;
  }
  if ((((1 < *(byte *)(iVar10 + 6)) || (*(char *)(iVar10 + 4) != '\x01')) ||
      (iVar10 = *(int *)(iVar10 + 0x14), (*(byte *)(iVar10 + 3) & 3) != 3)) ||
     (-1 < *(char *)(iVar10 + 2))) {
    dev_err(param_1 + 0x20,"bad descriptor, ignoring hub\n");
    return 0xfffffffb;
  }
  _dev_info(param_1 + 0x20,"USB hub found\n");
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (piVar3 == (int *)0x0) {
    return 0xfffffff4;
  }
  piVar3[2] = 1;
  piVar3[1] = iVar16;
  *piVar3 = param_1 + 0x20;
  piVar3[0x2c] = -0x3fa4656f;
  piVar3[0xb] = (int)(piVar3 + 0xb);
  piVar3[0xc] = (int)(piVar3 + 0xb);
  piVar3[0x29] = -0x20;
  piVar3[0x2a] = (int)(piVar3 + 0x2a);
  piVar3[0x2b] = (int)(piVar3 + 0x2a);
  init_timer_key(piVar3 + 0x2d,0x200000,0);
  piVar3[0x35] = -0x20;
  piVar3[0x38] = 0;
  piVar3[0x31] = (int)(piVar3 + 0x29);
  piVar3[0x36] = (int)(piVar3 + 0x36);
  piVar3[0x37] = (int)(piVar3 + 0x36);
  piVar3[0x30] = -0x3fbd387f;
  init_timer_key(piVar3 + 0x39,0x200000,0);
  piVar3[0x3d] = (int)(piVar3 + 0x35);
  piVar3[0x3c] = -0x3fbd387f;
  usb_get_intf(param_1);
  usb_get_dev(iVar16);
  *(int **)(param_1 + 0x6c) = piVar3;
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 8;
  *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 1;
  uVar8 = _DAT_c08424ac;
  if (*(int *)(iVar12 + -0x54) == 3) {
    _DAT_c084a0bc = _DAT_c084a0bc + 1;
  }
  if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
    *(byte *)(piVar3 + 0x21) = *(byte *)(piVar3 + 0x21) | 0x10;
  }
  iVar16 = *piVar3;
  piVar14 = (int *)piVar3[1];
  iVar12 = kmem_cache_alloc(uVar8,0x24000c0);
  piVar3[4] = iVar12;
  if (iVar12 != 0) {
    iVar12 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    piVar3[5] = iVar12;
    if (iVar12 != 0) {
      __mutex_init(piVar3 + 6,"&hub->status_mutex",0xc084a0d8);
      iVar12 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      piVar3[0x14] = iVar12;
      if (iVar12 != 0) {
        iVar17 = -0x7fffff80;
        iVar13 = 3;
        if (*(char *)((int)piVar14 + 0x1ae) == '\x03') {
          iVar18 = 0xc;
          uVar8 = 0x2a00;
        }
        else {
          iVar18 = 0xf;
          uVar8 = 0x2900;
        }
        do {
          iVar4 = usb_control_msg(piVar14,*piVar14 << 8 | 0x80000080,6,0xa0,uVar8,0,iVar12,iVar18,
                                  5000);
          if (*(char *)((int)piVar14 + 0x1ae) == '\x03') {
            if (iVar18 == iVar4) {
              uVar7 = 0xf;
              goto LAB_c05be5f6;
            }
          }
          else if (8 < iVar4) {
            if (iVar4 < (int)((*(byte *)(iVar12 + 2) >> 3) + 8)) {
              iVar12 = -0x5a;
              pcVar5 = "can\'t read hub descriptor";
              goto LAB_c05be5c8;
            }
            uVar7 = 0x1f;
LAB_c05be5f6:
            bVar1 = *(byte *)(piVar3[0x14] + 2);
            uVar15 = (uint)bVar1;
            if (uVar7 < uVar15) {
              dev_err(iVar16,"config failed, %s (err %d)\n","hub has too many ports!",0xffffffed);
              goto LAB_c05be5d8;
            }
            if (uVar15 == 0) {
              dev_err(iVar16,"config failed, %s (err %d)\n","hub doesn\'t have any ports!",
                      0xffffffed);
              goto LAB_c05be5d8;
            }
            pcVar5 = "s";
            if (uVar15 == 1) {
              pcVar5 = "";
            }
            _dev_info(iVar16,"%d port%s detected\n",uVar15,pcVar5);
            iVar12 = __kmalloc(uVar15 << 2,0x24080c0);
            piVar3[0x45] = iVar12;
            if (iVar12 == 0) goto LAB_c05be990;
            uVar2 = *(ushort *)(piVar3[0x14] + 3);
            bVar20 = *(char *)((int)piVar14 + 0x1ae) == '\x03';
            piVar3[0x19] = (int)(piVar3 + 0x19);
            piVar3[0x1a] = (int)(piVar3 + 0x19);
            piVar19 = piVar3;
            if (bVar20) {
              piVar19 = (int *)0x384;
            }
            piVar3[0x1e] = -0x3fa466a3;
            if (!bVar20) {
              piVar19 = (int *)&SUB_000001f4;
            }
            piVar3[0x1b] = -0x20;
            if (bVar20) {
              iVar17 = 0x96;
            }
            piVar3[0x1c] = (int)(piVar3 + 0x1c);
            if (!bVar20) {
              iVar17 = 100;
            }
            piVar3[0x1d] = (int)(piVar3 + 0x1c);
            if (*(char *)((int)piVar14 + 0x1ae) == '\x01') {
LAB_c05be6b2:
              piVar3[0x15] = (int)piVar14;
            }
            else if (*(char *)((int)piVar14 + 0x1ae) == '\x02') {
              iVar12 = usb_set_interface(piVar14,0,1);
              if (iVar12 == 0) {
                piVar3[0x16] = 1;
              }
              else {
                dev_err(iVar16,"Using single TT (err %d)\n",iVar12);
              }
              goto LAB_c05be6b2;
            }
            uVar7 = uVar2 & 0x60;
            if (uVar7 == 0x40) {
              piVar3[0x17] = 0x7ce;
            }
            else if (uVar7 < 0x41) {
              if ((uVar2 & 0x60) == 0) {
                if (*(char *)((int)piVar14 + 0x1ae) != '\0') {
                  piVar3[0x17] = 0x29a;
                }
              }
              else if (uVar7 == 0x20) {
                piVar3[0x17] = 0x534;
              }
            }
            else if (uVar7 == 0x60) {
              piVar3[0x17] = 0xa68;
            }
            if ((int)((uint)uVar2 << 0x18) < 0) {
              *(byte *)(piVar3 + 0x21) = *(byte *)(piVar3 + 0x21) | 0x20;
            }
            iVar12 = usb_get_status(piVar14,0,0,&uStack_34);
            if (iVar12 != 0) {
              dev_err(iVar16,"config failed, %s (err %d)\n","can\'t get hub status",iVar12);
              if (-1 < iVar12) {
                return 0;
              }
              goto LAB_c05be5d8;
            }
            iVar13 = piVar14[0xd];
            if (piVar14 == *(int **)(iVar13 + 0x34)) {
              uVar7 = *(uint *)(iVar13 + 0xc0);
              if (uVar7 == 0) {
                uVar7 = (int)(short)piVar19 * (int)(short)(ushort)bVar1;
              }
              *(short *)(piVar14 + 0x93) = (short)uVar7;
              if (piVar19 <= (int *)(uVar7 & 0xffff)) goto LAB_c05be8ea;
              piVar3[0x1f] = (int)(uVar7 & 0xffff);
              *(byte *)(piVar3 + 0x21) = *(byte *)(piVar3 + 0x21) | 1;
            }
            else if ((int)((uint)uStack_34 << 0x1f) < 0) {
LAB_c05be8ea:
              piVar3[0x1f] = (int)piVar19;
            }
            else {
              uVar2 = *(ushort *)(piVar14 + 0x93);
              bVar1 = *(byte *)(piVar3[0x14] + 6);
              *(byte *)(piVar3 + 0x21) = *(byte *)(piVar3 + 0x21) | 1;
              if ((uint)uVar2 - (uint)bVar1 < iVar17 * uVar15) {
                dev_warn(iVar16,"insufficient power available to use all downstream ports\n");
              }
              piVar3[0x1f] = iVar17;
            }
            iVar12 = hub_hub_status(piVar3,&uStack_34,auStack_32);
            if (iVar12 < 0) {
              pcVar5 = "can\'t get hub status";
              goto LAB_c05be5c8;
            }
            uVar9 = (uint)*(byte *)(iVar10 + 2) << 0xf | *piVar14 << 8;
            uVar7 = 0;
            if ((piVar14[((uVar9 & 0x7ffff) >> 0xf) + 0x72] != 0) &&
               (uVar7 = (uint)*(ushort *)(piVar14[((uVar9 & 0x7ffff) >> 0xf) + 0x72] + 4), 7 < uVar7
               )) {
              uVar7 = 8;
            }
            iVar12 = usb_alloc_urb(0,0x24000c0);
            piVar3[3] = iVar12;
            if (iVar12 == 0) goto LAB_c05be990;
            iVar17 = piVar3[4];
            uVar6 = (uint)*(byte *)(iVar10 + 6);
            *(int **)(iVar12 + 0x28) = piVar14;
            *(int *)(iVar12 + 0x40) = iVar17;
            *(undefined4 *)(iVar12 + 0x78) = 0xc05b9ba1;
            *(uint *)(iVar12 + 0x30) = uVar9 | 0x40000080;
            *(uint *)(iVar12 + 0x54) = uVar7;
            *(int **)(iVar12 + 0x74) = piVar3;
            if (piVar14[7] == 3 || 4 < (uint)piVar14[7]) {
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (0xf < uVar6) {
                uVar6 = 0x10;
              }
              uVar6 = 1 << (uVar6 - 1 & 0xff);
            }
            *(uint *)(iVar12 + 0x6c) = uVar6;
            *(undefined4 *)(iVar12 + 100) = 0xffffffff;
            if (((int)((uint)*(byte *)(piVar3 + 0x21) << 0x1a) < 0) && (DAT_c084a0b4 != '\0')) {
              *(undefined1 *)((int)piVar3 + 0x85) = 1;
            }
            mutex_lock(&DAT_c0825178);
            uVar7 = 0;
            goto LAB_c05be804;
          }
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        pcVar5 = "can\'t read hub descriptor";
        iVar12 = -0x16;
        goto LAB_c05be5c8;
      }
    }
  }
LAB_c05be990:
  dev_err(iVar16,"config failed, %s (err %d)\n","out of memory",0xfffffff4);
  goto LAB_c05be5d8;
  while (uVar7 = uVar9, uVar9 != uVar15) {
LAB_c05be804:
    uVar9 = uVar7 + 1;
    iVar12 = usb_hub_create_port_device(piVar3,uVar9);
    if (iVar12 < 0) {
      dev_err(*piVar3,"couldn\'t create port%d device.\n",uVar9);
      piVar14[0x9b] = uVar7;
      if (uVar7 != 0) goto LAB_c05be822;
      mutex_unlock(&DAT_c0825178);
      goto LAB_c05be96a;
    }
  }
  piVar14[0x9b] = uVar9;
LAB_c05be822:
  iVar10 = 0;
  do {
    iVar17 = iVar10 * 4;
    iVar10 = iVar10 + 1;
    __pm_runtime_idle(*(int *)(piVar3[0x45] + iVar17) + 8,5);
  } while (iVar10 < piVar14[0x9b]);
  mutex_unlock(&DAT_c0825178);
  if (iVar12 < 0) {
LAB_c05be96a:
    pcVar5 = "out of memory";
  }
  else {
    pcVar11 = *(code **)(*(int *)(iVar13 + 0x9c) + 0x94);
    if ((pcVar11 == (code *)0x0) ||
       (iVar12 = (*pcVar11)(iVar13,piVar14,piVar3 + 0x15,0x24000c0), -1 < iVar12)) {
      usb_hub_adjust_deviceremovable(piVar14,piVar3[0x14]);
      hub_activate(piVar3,0);
      return 0;
    }
    pcVar5 = "can\'t update HCD hub info";
  }
LAB_c05be5c8:
  dev_err(iVar16,"config failed, %s (err %d)\n",pcVar5,iVar12);
LAB_c05be5d8:
  hub_disconnect(param_1);
  return 0xffffffed;
}
