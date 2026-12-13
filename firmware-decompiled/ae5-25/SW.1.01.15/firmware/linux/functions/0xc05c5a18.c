// 功能：功能未能确认；USB 设备的获取路径（usb_get_bos_descriptor），调用 kmem_cache_alloc、usb_get_descriptor、dev_err。
// 名称：usb_get_bos_descriptor
// 地址：0xc05c5a18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_get_bos_descriptor(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;

  pbVar2 = (byte *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (pbVar2 == (byte *)0x0) {
LAB_c05c5c06:
    iVar3 = -0xc;
  }
  else {
    iVar9 = param_1 + 0x70;
    iVar3 = usb_get_descriptor(param_1,0xf,0,pbVar2,5);
    if (iVar3 < 5) {
      dev_err(iVar9,"unable to get BOS descriptor or descriptor too short\n");
      if (-1 < iVar3) {
        iVar3 = -0x2a;
      }
    }
    else {
      uVar5 = (uint)*pbVar2;
      if (4 < uVar5) {
        uVar6 = (uint)*(ushort *)(pbVar2 + 2);
        bVar1 = pbVar2[4];
        kfree(pbVar2);
        if (uVar6 < uVar5) {
          return -0x16;
        }
        iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
        *(int *)(param_1 + 0x1bc) = iVar3;
        if (iVar3 != 0) {
          iVar3 = __kmalloc(uVar6,0x24080c0);
          if (iVar3 == 0) {
            iVar4 = -0xc;
          }
          else {
            **(int **)(param_1 + 0x1bc) = iVar3;
            iVar4 = usb_get_descriptor(param_1,0xf,0,iVar3,uVar6);
            if ((int)uVar6 <= iVar4) {
              uVar6 = uVar6 - uVar5;
              pbVar2 = (byte *)(uVar5 + iVar3);
              if (bVar1 != 0) {
                if (uVar6 < 3) {
                  uVar7 = 0;
                }
                else {
                  uVar8 = 0;
                  do {
                    uVar5 = (uint)*pbVar2;
                    if ((int)uVar6 < (int)uVar5) break;
                    if ((byte)(&DAT_c06f0f14)[pbVar2[2]] != 0 &&
                        uVar5 < (byte)(&DAT_c06f0f14)[pbVar2[2]]) {
                      uVar5 = (int)pbVar2 - iVar3;
                      *(char *)(**(int **)(param_1 + 0x1bc) + 4) = (char)uVar8;
                      goto LAB_c05c5b62;
                    }
                    if (pbVar2[1] == 0x10) {
                      switch(pbVar2[2]) {
                      case 2:
                        *(byte **)(*(int *)(param_1 + 0x1bc) + 4) = pbVar2;
                        break;
                      case 3:
                        *(byte **)(*(int *)(param_1 + 0x1bc) + 8) = pbVar2;
                        break;
                      case 4:
                        *(byte **)(*(int *)(param_1 + 0x1bc) + 0x10) = pbVar2;
                        break;
                      case 10:
                        if (((*(uint *)(pbVar2 + 4) & 0x1f) + 4) * 4 <= uVar5) {
                          *(byte **)(*(int *)(param_1 + 0x1bc) + 0xc) = pbVar2;
                        }
                        break;
                      case 0xb:
                        *(byte **)(*(int *)(param_1 + 0x1bc) + 0x14) = pbVar2;
                      }
                      uVar6 = uVar6 - uVar5;
                      pbVar2 = pbVar2 + uVar5;
                    }
                    else {
                      dev_warn(iVar9,"descriptor type invalid, skip\n");
                    }
                    uVar8 = uVar8 + 1;
                    if (bVar1 == uVar8) {
                      uVar5 = (int)pbVar2 - iVar3;
                      goto LAB_c05c5b62;
                    }
                  } while (2 < uVar6);
                  uVar7 = (undefined1)uVar8;
                  uVar5 = (int)pbVar2 - iVar3;
                }
                *(undefined1 *)(**(int **)(param_1 + 0x1bc) + 4) = uVar7;
              }
LAB_c05c5b62:
              *(short *)(**(int **)(param_1 + 0x1bc) + 2) = (short)uVar5;
              return 0;
            }
            dev_err(iVar9,"unable to get BOS descriptor set\n");
            if (-1 < iVar4) {
              iVar4 = -0x2a;
            }
          }
          usb_release_bos_descriptor(param_1);
          return iVar4;
        }
        goto LAB_c05c5c06;
      }
      iVar3 = -0x2a;
      dev_err(iVar9,"unable to get BOS descriptor or descriptor too short\n");
    }
    kfree(pbVar2);
  }
  return iVar3;
}
