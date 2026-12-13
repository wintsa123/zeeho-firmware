// 功能：设置 mode。
// 名称：set_mode
// 地址：0xc0561580
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_mode(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;

  if (param_2 == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  uVar5 = 0;
LAB_c0561598:
  while( true ) {
    uVar4 = *(uint *)(param_1 + 0x120 + uVar5 * 4);
    if ((*(byte *)(param_1 + 0x17a) & 0x20) != 0) break;
    if (uVar4 == 4) {
      uVar5 = uVar5 + 1;
      *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0xfe | (byte)param_2 & 1;
      if (*(uint *)(param_1 + 0x11c) < uVar5) {
        return;
      }
    }
    else if (uVar4 == 0x14) {
      uVar1 = *(undefined2 *)(param_1 + 0xa8);
      uVar2 = 3;
      if (param_2 != 0) goto LAB_c05615d8;
LAB_c056164e:
      vt_clr_kbd_mode_bit(uVar1,uVar2);
LAB_c0561652:
      uVar5 = uVar5 + 1;
      if (*(uint *)(param_1 + 0x11c) < uVar5) {
        return;
      }
    }
    else {
      if (uVar4 != 3) goto switchD_c05615b2_caseD_2;
      uVar5 = uVar5 + 1;
      *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xfb | (byte)((param_2 & 1) << 2);
      if (*(uint *)(param_1 + 0x11c) < uVar5) {
        return;
      }
    }
  }
  if (0x19 < uVar4) {
    if (uVar4 != 1000) goto switchD_c05615b2_caseD_2;
    uVar5 = uVar5 + 1;
    *(byte *)(param_1 + 0x17b) = *(byte *)(param_1 + 0x17b) & 0xfc | bVar6;
    if (*(uint *)(param_1 + 0x11c) < uVar5) {
      return;
    }
    goto LAB_c0561598;
  }
  switch(uVar4) {
  case 1:
    uVar1 = *(undefined2 *)(param_1 + 0xa8);
    uVar2 = 1;
    if (param_2 == 0) {
      vt_clr_kbd_mode_bit();
      goto LAB_c0561652;
    }
    goto LAB_c05615d8;
  case 5:
    if (-((int)((uint)*(byte *)(param_1 + 0x178) << 0x1b) >> 0x1f) != param_2) {
      *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xef | (byte)((param_2 & 1) << 4);
      uVar5 = uVar5 + 1;
      invert_screen(param_1,0,*(undefined4 *)(param_1 + 0xd8));
      update_attr(param_1);
      if (*(uint *)(param_1 + 0x11c) < uVar5) {
        return;
      }
      goto LAB_c0561598;
    }
    break;
  case 6:
    uVar5 = uVar5 + 1;
    iVar3 = (param_2 & 1) << 5;
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xdf | (byte)iVar3;
    if ((param_2 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 200);
    }
    gotoxy(param_1,0,iVar3);
    if (*(uint *)(param_1 + 0x11c) < uVar5) {
      return;
    }
    goto LAB_c0561598;
  case 7:
    uVar5 = uVar5 + 1;
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xbf | (byte)((param_2 & 1) << 6);
    if (*(uint *)(param_1 + 0x11c) < uVar5) {
      return;
    }
    goto LAB_c0561598;
  case 8:
    uVar1 = *(undefined2 *)(param_1 + 0xa8);
    uVar2 = 2;
    if (param_2 == 0) goto LAB_c056164e;
LAB_c05615d8:
    vt_set_kbd_mode_bit(uVar1,uVar2);
    break;
  case 9:
    uVar5 = uVar5 + 1;
    *(byte *)(param_1 + 0x17b) = *(byte *)(param_1 + 0x17b) & 0xfc | (byte)param_2 & 3;
    if (*(uint *)(param_1 + 0x11c) < uVar5) {
      return;
    }
    goto LAB_c0561598;
  case 0x19:
    goto switchD_c05615b2_caseD_19;
  }
switchD_c05615b2_caseD_2:
  uVar5 = uVar5 + 1;
  if (*(uint *)(param_1 + 0x11c) < uVar5) {
    return;
  }
  goto LAB_c0561598;
switchD_c05615b2_caseD_19:
  uVar5 = uVar5 + 1;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0x7f | (byte)((param_2 & 1) << 7);
  if (*(uint *)(param_1 + 0x11c) < uVar5) {
    return;
  }
  goto LAB_c0561598;
}
