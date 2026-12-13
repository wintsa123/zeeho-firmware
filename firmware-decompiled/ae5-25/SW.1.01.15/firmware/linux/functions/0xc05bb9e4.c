// 功能：功能未能确认；USB 设备的复位路径（usb_reset_device），调用 usb_autoresume_device、mutex_lock、usb_reset_and_verify_device。
// 名称：usb_reset_device
// 地址：0xc05bb9e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_reset_device(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_a0 [128];

  iVar3 = *(int *)(param_1 + 0x30);
  iVar7 = *(int *)(param_1 + 0x1c4);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = -0x16;
    }
    else {
      iVar3 = -0x15;
    }
  }
  else {
    iVar2 = 0;
    if (*(int *)(iVar3 + 0x1c4) != 0) {
      if (*(int *)(iVar3 + 0x26c) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(*(int *)(iVar3 + 0x1c4) + 0x50) + 0x6c);
      }
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = -0x16;
    }
    else {
      iVar3 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      iVar2 = *(int *)(*(int *)(iVar2 + 0x114) + (*(byte *)(param_1 + 0x24e) + 0x3fffffff) * 4);
      uVar4 = *(uint *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 0xc) = uVar4 | 0x80000;
      usb_autoresume_device(param_1);
      if (iVar7 == 0) {
        iVar2 = iVar2 + 0x154;
        mutex_lock(iVar2);
        iVar3 = usb_reset_and_verify_device(param_1);
        mutex_unlock(iVar2);
      }
      else {
        uVar1 = (uint)*(byte *)(iVar7 + 4);
        if (uVar1 != 0) {
          piVar10 = (int *)(iVar7 + 0x4c);
          iVar3 = 0;
          do {
            while( true ) {
              piVar10 = piVar10 + 1;
              iVar9 = *piVar10;
              iVar5 = *(int *)(iVar9 + 100);
              if (iVar5 != 0) break;
LAB_c05bba66:
              iVar3 = iVar3 + 1;
              if ((int)uVar1 <= iVar3) goto LAB_c05bba8c;
            }
            if ((*(code **)(iVar5 + -0x14) != (code *)0x0) && (*(int *)(iVar5 + -0x10) != 0)) {
              iVar5 = (**(code **)(iVar5 + -0x14))(iVar9);
              if (iVar5 != 0) goto LAB_c05bba5e;
LAB_c05bba64:
              uVar1 = (uint)*(byte *)(iVar7 + 4);
              goto LAB_c05bba66;
            }
            if (*(int *)(iVar9 + 0x14) == 2) {
LAB_c05bba5e:
              usb_forced_unbind_intf(iVar9);
              goto LAB_c05bba64;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)uVar1);
        }
LAB_c05bba8c:
        iVar2 = iVar2 + 0x154;
        mutex_lock(iVar2);
        iVar3 = usb_reset_and_verify_device(param_1);
        mutex_unlock(iVar2);
        if (*(byte *)(iVar7 + 4) != 0) {
          piVar10 = (int *)(iVar7 + (*(byte *)(iVar7 + 4) + 0x13) * 4);
          do {
            piVar8 = piVar10 + -1;
            iVar2 = *piVar10;
            if ((-1 < (int)((uint)*(byte *)(iVar2 + 0x18) << 0x1a)) && (*(int *)(iVar2 + 100) != 0))
            {
              pcVar6 = *(code **)(*(int *)(iVar2 + 100) + -0x10);
              if (pcVar6 == (code *)0x0) {
                if (*(int *)(iVar2 + 0x14) == 2) goto LAB_c05bbacc;
              }
              else {
                iVar5 = (*pcVar6)(iVar2);
                if (iVar5 != 0) {
LAB_c05bbacc:
                  *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 0x20;
                }
              }
            }
            piVar10 = piVar8;
          } while ((int *)(iVar7 + 0x4c) != piVar8);
        }
        if (iVar3 == 0) {
          usb_unbind_and_rebind_marked_interfaces(param_1);
        }
      }
      usb_autosuspend_device(param_1);
      iVar7 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) & 0xfff7ffff | uVar4 & 0x80000;
    }
  }
  return iVar3;
}
