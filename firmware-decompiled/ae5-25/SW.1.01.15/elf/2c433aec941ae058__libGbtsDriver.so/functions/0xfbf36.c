// 功能：QCA6125 补丁 0x368b6，使用消息 +3 的字段查找 0xe8 字节记录，按结果更新 +0x52 标志，必要时通知 0x15138 槽。
// 名称：FUN_000fbf36
// 地址：0xfbf36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x368b6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000fbf36(int param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  char acStack_40 [4];
  uint uStack_3c;
  ushort uStack_34;
  uint uStack_30;
  char acStack_28 [4];
  uint uStack_24;
  uint uStack_20;

  uStack_30 = 0x800;
  uStack_3c = 0x800;
  uVar3 = 0xb;
  iVar6 = (*(code *)*_DAT_00036a58)(1);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = (*(code *)*_DAT_00036a5c)(*(undefined1 *)(param_1 + 3),acStack_40,acStack_28);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = acStack_40[0] * 0xe8 + *_DAT_00036a00;
  if ((int)((uint)*(byte *)(iVar6 + 0x44) << 0x18) < 0) {
    iVar10 = 0xc;
    goto LAB_00036b50;
  }
  uVar1 = *(ushort *)(param_1 + 4);
  uVar11 = (uint)uVar1;
  iVar10 = 0;
  if ((int)(uVar11 << 0x1b) < 0) {
    if (uVar1 >> 5 == 0) goto LAB_00036924;
LAB_00036958:
    iVar10 = 0x12;
  }
  else {
    if (((uVar1 & 1) != 0) && ((int)(uVar11 << 0x1e) < 0)) {
      iVar10 = 0x12;
    }
    if (((int)(uVar11 << 0x1c) < 0) || (iVar10 != 0)) goto LAB_00036958;
LAB_00036924:
    iVar10 = 0;
    uVar8 = uVar11 & 0x1f;
    if (uVar8 == 6) {
      uVar3 = 10;
    }
    else if (uVar8 < 7) {
      switch(uVar8) {
      case 0:
        uVar3 = 7;
        break;
      case 1:
        uVar3 = 5;
        break;
      case 2:
        uVar3 = 9;
        break;
      default:
        goto LAB_00036958;
      case 4:
        uVar3 = 8;
        break;
      case 5:
        uVar3 = 6;
      }
    }
    else if (uVar8 == 0x13) {
      uVar3 = 0;
    }
    else if (uVar8 < 0x14) {
      if (uVar8 == 0x10) {
        uVar3 = 3;
      }
      else {
        if (uVar8 != 0x12) goto LAB_00036958;
        uVar3 = 2;
      }
    }
    else if (uVar8 == 0x15) {
      uVar3 = 4;
    }
    else {
      if (uVar8 != 0x1d) goto LAB_00036958;
      uVar3 = 1;
    }
  }
  if (((int)(uVar11 << 0x1a) < 0) && (((uVar1 & 0x1b) != 0 || (*(int *)(iVar6 + 0x70) != 0)))) {
    iVar10 = 0x12;
  }
  if (((int)(uVar11 << 0x1c) < 0) && ((int)(uVar11 << 0x1d) < 0)) {
    if (1 < *(byte *)(param_1 + 0xe)) {
LAB_00036a84:
      iVar10 = 0x12;
    }
  }
  else {
    uStack_30 = *(uint *)(param_1 + 6) & 0xffffff;
    uStack_3c = *(uint *)(param_1 + 9) & 0xffffff;
    if ((_DAT_00036a60 <= uStack_30 - 0x20) || ((uStack_3c < 0x20 || (0x4000 < uStack_3c)))) {
      iVar10 = 0x12;
    }
    if (uStack_3c < uStack_30) goto LAB_00036a84;
  }
  if (3 < *(byte *)(param_1 + 0xd)) {
    iVar10 = 0x12;
  }
  if ((*(byte *)(param_1 + 0xc) & 7) == 0) {
    iVar10 = 0x12;
  }
  if ((int)(uVar11 << 0x1b) < 0) {
    if (*(char *)(_DAT_00036e94 + (uint)*(byte *)(param_1 + 0x17)) != '\x01') {
      return 0x12;
    }
    uStack_20 = 1;
    uStack_24 = 1;
  }
  else {
    uStack_20 = 0xff;
    if (*(byte *)(param_1 + 0x17) < 4) {
      uStack_20 = (uint)*(byte *)(_DAT_00036e94 + (uint)*(byte *)(param_1 + 0x17));
    }
    uStack_24 = 0xff;
    if (*(byte *)(param_1 + 0x19) < 4) {
      uStack_24 = (uint)*(byte *)(_DAT_00036e98 + (uint)*(byte *)(param_1 + 0x19));
    }
    if (((uStack_20 == 0xff) || (uStack_24 == 0xff)) || (3 < uStack_24)) {
      iVar10 = 0x12;
    }
  }
  uStack_34 = uVar1;
  iVar6 = (*(code *)*_DAT_00036e9c)();
  if ((((*(byte *)(iVar6 + 1) & 1) == 0) && (uStack_24 == 2)) ||
     ((iVar6 = (*(code *)*_DAT_00036e9c)(), -1 < (int)((uint)*(byte *)(iVar6 + 1) << 0x1c) &&
      ((uStack_20 == 3 || (uStack_24 == 3)))))) {
    iVar10 = 0x11;
  }
  else if (((iVar10 == 0) &&
           (iVar6 = acStack_40[0] * 0xe8 + *_DAT_00036ea0, *(int *)(iVar6 + 0x70) != 0)) &&
          (*(char *)(iVar6 + 0xb8) != *(char *)(_DAT_00036ea4 + uStack_24 * 2))) {
    return 0xc;
  }
  bVar7 = *(byte *)(param_1 + 0x1a);
  if (bVar7 < 0x10) {
    if (iVar10 == 0) {
      *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x45) = uVar3;
      *(ushort *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x50) = uVar1;
      iVar6 = acStack_40[0] * 0xe8 + *_DAT_00036ea0;
      uVar9 = *(ushort *)(iVar6 + 0x54) & 0xfff;
      *(ushort *)(iVar6 + 0x54) = uVar9;
      uVar1 = (ushort)bVar7 << 0xc;
      *(ushort *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x54) = uVar9 | uVar1;
      iVar6 = acStack_40[0] * 0xe8 + *_DAT_00036ea0;
      uVar9 = *(ushort *)(iVar6 + 0x56) & 0xfff;
      *(ushort *)(iVar6 + 0x56) = uVar9;
      *(ushort *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x56) = uVar9 | uVar1;
      *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0xcc) = *(undefined1 *)(param_1 + 0xd)
      ;
      *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0xcd) = *(undefined1 *)(param_1 + 0xe)
      ;
      func_0x000556ec(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0xce,param_1 + 0xf);
      *(short *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x42) = (short)uStack_3c;
      *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x4c) =
           *(undefined1 *)(param_1 + 0x15);
      *(byte *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x48) = *(byte *)(param_1 + 0xc) & 7;
      (*(code *)*_DAT_00036eac)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x49);
      if (*(char *)(param_1 + 0x16) != '\x7f') {
        uVar3 = (*(code *)*_DAT_00036eb0)((int)*(char *)(param_1 + 0x16),1);
        *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x4d) = uVar3;
      }
      cVar4 = func_0x00055bd8((int)*_DAT_00036eb4,10);
      cVar5 = (*(code *)*_DAT_00036ec0)
                        (*(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x4d),
                         *_DAT_00036ebc,0,(int)*(char *)(_DAT_00036eb8 + 0x14));
      *(char *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0xab) = cVar4 + cVar5;
      if (*(ushort *)(_DAT_00036ec8 + (uint)*_DAT_00036ec4 * 2) < 0x33) {
        *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0xac) = 1;
      }
      else {
        *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0xac) = 0;
      }
      piVar2 = _DAT_00036ea0;
      *(undefined1 *)(acStack_40[0] * 0xe8 + *_DAT_00036ea0 + 0x4e) =
           *(undefined1 *)(_DAT_00036ea4 + uStack_20 * 2);
      iVar6 = _DAT_00036ecc;
      if (uStack_20 == 3) {
        bVar7 = *(byte *)(_DAT_00036ecc + 0x1d) & 3;
        if (bVar7 == 1) {
          iVar10 = 2;
        }
        else if (bVar7 == 2) {
          iVar10 = 1;
        }
        else {
          iVar10 = 0;
        }
        *(undefined1 *)(acStack_40[0] * 0xe8 + *piVar2 + 0x4e) =
             *(undefined1 *)(_DAT_00036ed0 + iVar10);
      }
      *(undefined1 *)(acStack_40[0] * 0xe8 + *piVar2 + 0xb8) =
           *(undefined1 *)(_DAT_00036ea4 + uStack_24 * 2);
      if (uStack_24 == 3) {
        bVar7 = *(byte *)(iVar6 + 0x1d) & 3;
        if (bVar7 == 1) {
          iVar6 = 2;
        }
        else if (bVar7 == 2) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        *(undefined1 *)(acStack_40[0] * 0xe8 + *piVar2 + 0xb8) =
             *(undefined1 *)(_DAT_00036ed0 + iVar6);
      }
      *(undefined1 *)(acStack_40[0] * 0xe8 + *piVar2 + 0xc9) =
           *(undefined1 *)(uStack_24 * 2 + _DAT_00036ea4 + 1);
      *(undefined1 *)(acStack_40[0] * 0xe8 + *piVar2 + 0xb0) = *(undefined1 *)(param_1 + 0x18);
      *(uint *)(acStack_40[0] * 0xe8 + *piVar2 + 0xb4) = uStack_3c;
      if (0x9f < uStack_3c) {
        *(undefined4 *)(acStack_40[0] * 0xe8 + *piVar2 + 0xb4) = 0xa0;
      }
      iVar6 = acStack_40[0] * 0xe8 + *piVar2;
      if (*(byte *)(iVar6 + 0xb0) != 0) {
        iVar10 = *(int *)(iVar6 + 0xb4) + uStack_3c * (*(byte *)(iVar6 + 0xb0) + 1) * 2;
        *(int *)(iVar6 + 0xb4) = iVar10;
        iVar6 = acStack_40[0] * 0xe8 + *piVar2;
        *(uint *)(iVar6 + 0xb4) = iVar10 + (uint)*(ushort *)(iVar6 + 0x42) * -2;
      }
      if (*(char *)(param_1 + 0x1b) == '\x01') {
        iVar6 = acStack_40[_DAT_00036ed4] * 0xe8 + *piVar2;
        bVar7 = *(byte *)(iVar6 + 0x52) | 8;
      }
      else {
        iVar6 = acStack_40[_DAT_00036ed4] * 0xe8 + *piVar2;
        bVar7 = *(byte *)(iVar6 + 0x52) & 0xf7;
      }
      *(byte *)(iVar6 + 0x52) = bVar7;
      return 0;
    }
  }
  else {
    iVar10 = 0x12;
  }
LAB_00036b50:
  if (acStack_28[0] != '\0') {
    (*(code *)*_DAT_00036ea8)((int)acStack_40[0]);
  }
  return iVar10;
}
