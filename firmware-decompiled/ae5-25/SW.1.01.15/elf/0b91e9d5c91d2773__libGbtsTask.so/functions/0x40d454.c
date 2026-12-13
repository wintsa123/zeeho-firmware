// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040d454
// 地址：0x40d454
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0040d454(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  code cVar10;
  uint uVar11;
  char local_40 [4];
  undefined4 local_3c;
  ushort local_34;
  uint local_30;
  char local_28 [4];
  uint local_24;
  uint local_20;

  local_30 = 0x800;
  local_3c = 0x800;
  cVar10 = (code)0xb;
  iVar5 = (*_DAT_51e80001)(1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = (*_DAT_3fe10001)(*(undefined1 *)(param_1 + 3),local_40,local_28);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = local_40[0] * 0xe8 + _DAT_01b40000;
  if ((int)((uint)*(byte *)(iVar5 + 0x44) << 0x18) < 0) {
    iVar9 = 0xc;
    goto LAB_0040d6ee;
  }
  uVar1 = *(ushort *)(param_1 + 4);
  uVar11 = (uint)uVar1;
  iVar9 = 0;
  if ((int)(uVar11 << 0x1b) < 0) {
    if (uVar1 >> 5 == 0) goto LAB_0040d4c2;
switchD_0040d4d6_caseD_3:
    iVar9 = 0x12;
  }
  else {
    if (((uVar1 & 1) != 0) && ((int)(uVar11 << 0x1e) < 0)) {
      iVar9 = 0x12;
    }
    if (((int)(uVar11 << 0x1c) < 0) || (iVar9 != 0)) goto switchD_0040d4d6_caseD_3;
LAB_0040d4c2:
    iVar9 = 0;
    uVar7 = uVar11 & 0x1f;
    if (uVar7 == 6) {
      cVar10 = (code)0xa;
    }
    else if (uVar7 < 7) {
      switch(uVar7) {
      case 0:
        cVar10 = (code)0x7;
        break;
      case 1:
        cVar10 = (code)0x5;
        break;
      case 2:
        cVar10 = (code)0x9;
        break;
      default:
        goto switchD_0040d4d6_caseD_3;
      case 4:
        cVar10 = (code)0x8;
        break;
      case 5:
        cVar10 = (code)0x6;
      }
    }
    else if (uVar7 == 0x13) {
      cVar10 = (code)0x0;
    }
    else if (uVar7 < 0x14) {
      if (uVar7 == 0x10) {
        cVar10 = (code)0x3;
      }
      else {
        if (uVar7 != 0x12) goto switchD_0040d4d6_caseD_3;
        cVar10 = (code)0x2;
      }
    }
    else if (uVar7 == 0x15) {
      cVar10 = (code)0x4;
    }
    else {
      if (uVar7 != 0x1d) goto switchD_0040d4d6_caseD_3;
      cVar10 = (code)0x1;
    }
  }
  if (((int)(uVar11 << 0x1a) < 0) && (((uVar1 & 0x1b) != 0 || (*(int *)(iVar5 + 0x70) != 0)))) {
    iVar9 = 0x12;
  }
  if (((int)(uVar11 << 0x1c) < 0) && ((int)(uVar11 << 0x1d) < 0)) {
    if (1 < *(byte *)(param_1 + 0xe)) {
LAB_0040d622:
      iVar9 = 0x12;
    }
  }
  else {
    local_30 = *(uint *)(param_1 + 6) & 0xffffff;
    local_3c = *(uint *)(param_1 + 9) & 0xffffff;
    if ((0x9800ffff < local_30 - 0x20) || ((local_3c < 0x20 || (0x4000 < local_3c)))) {
      iVar9 = 0x12;
    }
    if (local_3c < local_30) goto LAB_0040d622;
  }
  if (3 < *(byte *)(param_1 + 0xd)) {
    iVar9 = 0x12;
  }
  if ((*(byte *)(param_1 + 0xc) & 7) == 0) {
    iVar9 = 0x12;
  }
  if ((int)(uVar11 << 0x1b) < 0) {
    if (*(char *)(*(byte *)(param_1 + 0x17) + 0xe27c100b) != '\x01') {
      return 0x12;
    }
    local_20 = 1;
    local_24 = 1;
  }
  else {
    local_20 = 0xff;
    if (*(byte *)(param_1 + 0x17) < 4) {
      local_20 = (uint)*(byte *)(*(byte *)(param_1 + 0x17) + 0xe27c100b);
    }
    local_24 = 0xff;
    if (*(byte *)(param_1 + 0x19) < 4) {
      local_24 = (uint)(byte)(&DAT_497c100b)[*(byte *)(param_1 + 0x19)];
    }
    if (((local_20 == 0xff) || (local_24 == 0xff)) || (3 < local_24)) {
      iVar9 = 0x12;
    }
  }
  local_34 = uVar1;
  iVar5 = (*_DAT_01880001)();
  if ((((*(byte *)(iVar5 + 1) & 1) == 0) && (local_24 == 2)) ||
     ((iVar5 = (*_DAT_497c100b)(), -1 < (int)((uint)*(byte *)(iVar5 + 1) << 0x1c) &&
      ((local_20 == 3 || (local_24 == 3)))))) {
    iVar9 = 0x11;
  }
  else if (((iVar9 == 0) && (*(int *)(_DAT_01880001 + local_40[0] * 0xe8 + 0x70) != 0)) &&
          (_DAT_01880001[local_40[0] * 0xe8 + 0xb8] != (code)(&DAT_e2880000)[local_24 * 2])) {
    return 0xc;
  }
  bVar6 = *(byte *)(param_1 + 0x1a);
  if (bVar6 < 0x10) {
    if (iVar9 == 0) {
      _DAT_01880001[local_40[0] * 0xe8 + 0x45] = cVar10;
      *(ushort *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x50) = uVar1;
      iVar5 = local_40[0] * 0xe8 + _DAT_e2880000;
      uVar8 = *(ushort *)(iVar5 + 0x54) & 0xfff;
      *(ushort *)(iVar5 + 0x54) = uVar8;
      uVar1 = (ushort)bVar6 << 0xc;
      *(ushort *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x54) = uVar8 | uVar1;
      iVar5 = local_40[0] * 0xe8 + _DAT_e2880000;
      uVar8 = *(ushort *)(iVar5 + 0x56) & 0xfff;
      *(ushort *)(iVar5 + 0x56) = uVar8;
      *(ushort *)(_DAT_01880001 + local_40[0] * 0xe8 + 0x56) = uVar8 | uVar1;
      _DAT_01880001[local_40[0] * 0xe8 + 0xcc] = *(code *)(param_1 + 0xd);
      _DAT_01880001[local_40[0] * 0xe8 + 0xcd] = *(code *)(param_1 + 0xe);
      thunk_EXT_FUN_b403100a(local_40[0] * 0xe8 + _DAT_e2880000 + 0xce,param_1 + 0xf);
      *(short *)(_DAT_01880001 + local_40[0] * 0xe8 + 0x42) = (short)local_3c;
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x4c) = *(undefined1 *)(param_1 + 0x15);
      _DAT_01880001[local_40[0] * 0xe8 + 0x48] = (code)(*(byte *)(param_1 + 0xc) & 7);
      (*_DAT_3a140001)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x49);
      if (*(char *)(param_1 + 0x16) != '\x7f') {
        uVar2 = (*_DAT_01740001)((int)*(char *)(param_1 + 0x16),1);
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x4d) = uVar2;
      }
      cVar3 = thunk_EXT_FUN_b403100a((int)_DAT_01740001,10);
      cVar4 = (*_DAT_51fc0001)(*(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x4d),
                               (uint)_DAT_51fc0001 & 0xff,0,(int)DAT_02500015);
      *(char *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xab) = cVar3 + cVar4;
      if (*(ushort *)(&DAT_d2960005 + (uint)DAT_d2960005 * 2) < 0x33) {
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xac) = 1;
      }
      else {
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xac) = 0;
      }
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x4e) =
           *(undefined1 *)(local_20 * 2 + 0x5138100b);
      if (local_20 == 3) {
        if ((DAT_6f4c001e & 3) == 1) {
          iVar5 = 2;
        }
        else if ((DAT_6f4c001e & 3) == 2) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0x4e) = (&DAT_6f4c0001)[iVar5];
      }
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xb8) = (&DAT_e2880000)[local_24 * 2];
      if (local_24 == 3) {
        if ((DAT_6f4c001e & 3) == 1) {
          iVar5 = 2;
        }
        else if ((DAT_6f4c001e & 3) == 2) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xb8) = (&DAT_6f4c0001)[iVar5];
      }
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xc9) =
           *(undefined1 *)(local_24 * 2 + 0x5138100c);
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xb0) = *(undefined1 *)(param_1 + 0x18);
      *(uint *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xb4) = local_3c;
      if (0x9f < local_3c) {
        *(undefined4 *)(local_40[0] * 0xe8 + _DAT_e2880000 + 0xb4) = 0xa0;
      }
      iVar5 = local_40[0] * 0xe8 + _DAT_e2880000;
      if (*(byte *)(iVar5 + 0xb0) != 0) {
        iVar9 = *(int *)(iVar5 + 0xb4) + local_3c * (*(byte *)(iVar5 + 0xb0) + 1) * 2;
        *(int *)(iVar5 + 0xb4) = iVar9;
        iVar5 = local_40[0] * 0xe8 + _DAT_e2880000;
        *(uint *)(iVar5 + 0xb4) = iVar9 + (uint)*(ushort *)(iVar5 + 0x42) * -2;
      }
      if (*(char *)(param_1 + 0x1b) == '\x01') {
        iVar5 = local_3c._1_1_ * 0xe8 + _DAT_e2880000;
        bVar6 = *(byte *)(iVar5 + 0x52) | 8;
      }
      else {
        iVar5 = local_3c._1_1_ * 0xe8 + _DAT_e2880000;
        bVar6 = *(byte *)(iVar5 + 0x52) & 0xf7;
      }
      *(byte *)(iVar5 + 0x52) = bVar6;
      return 0;
    }
  }
  else {
    iVar9 = 0x12;
  }
LAB_0040d6ee:
  if (local_28[0] != '\0') {
    (*_DAT_3a140001)((int)local_40[0]);
  }
  return iVar9;
}
