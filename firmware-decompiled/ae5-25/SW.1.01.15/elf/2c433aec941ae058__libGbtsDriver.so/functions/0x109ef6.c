// 功能：QCA6125 补丁 0x44876，检查对象指针，以 +0x1f2 选取 0x50 字节记录，结合状态调用 0x26960 并通知 0x15470。
// 名称：FUN_00109ef6
// 地址：0x109ef6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x44876 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109ef6(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  if (param_1 == 0) {
    (*(code *)*_DAT_00044bf0)(0,0x9a,1,0x85);
    func_0x000553f8();
  }
  iVar6 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00044bf4;
  if (*(char *)(param_1 + 0x150) == '\0') {
    return;
  }
  if (*(int *)(_DAT_00044bf8 + 8) != 0) {
    return;
  }
  if (param_2 == 0) {
    (*(code *)*_DAT_00044bfc)(param_1);
  }
  iVar10 = _DAT_00044c04;
  iVar3 = _DAT_00044c00;
  iVar7 = param_1 + 0x148;
  if (*(char *)(param_1 + 0x150) == '\x02') {
    uVar5 = *(short *)(_DAT_00044c04 + 0x3a) + 1;
    *(ushort *)(_DAT_00044c04 + 0x3a) = uVar5;
    if (uVar5 < *(ushort *)(iVar10 + 0x38)) {
      return;
    }
    (*(code *)*_DAT_00044c08)(iVar7,2);
    *(undefined2 *)(iVar10 + 0x3a) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x151) == '\0') {
    if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') &&
       (*(char *)(_DAT_00044c00 + 5) != '\0')) {
      iVar10 = (*(code *)*_DAT_00044c0c)();
      if (0x8000000 < (*(int *)(param_1 + 0x158) - iVar10 & 0xfffffffU)) {
        (**(code **)(_DAT_00044c10 + (uint)*(byte *)(param_1 + 0x151) * 4))(iVar7);
      }
      goto LAB_0004492e;
    }
  }
  else {
LAB_0004492e:
    puVar2 = _DAT_00044bdc;
    if (*(char *)(param_1 + 0x151) == '\x02') {
      if ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x17) < 0) {
        *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) & 0xfeff;
        if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
          bVar4 = *(byte *)(param_1 + 0x152) & 0xfd;
        }
        else {
          bVar4 = *(byte *)(param_1 + 0x152) | 2;
        }
        *(byte *)(param_1 + 0x152) = bVar4;
        FUN_000ebfe0(*(undefined1 *)(param_1 + 0x1f2),0,1,0x1c);
        goto LAB_00044b8c;
      }
      if ((*(short *)(param_1 + 0x156) == 0) && (*(int *)(_DAT_00044bdc + 4) != -1)) {
        *(uint *)(_DAT_00044c14 + 0x1c) =
             *(int *)(_DAT_00044c14 + 0x1c) +
             (*_DAT_00044c18 - *(int *)(_DAT_00044bdc + 4) & 0xfffffffU);
        puVar2[4] = 0xffff;
        puVar2[5] = 0xffff;
      }
    }
  }
  if (((*(int *)(_DAT_00044c1c + 0x2c) == 0) || (*(int *)(_DAT_00044c1c + 0x30) == 0)) ||
     (*(int *)(_DAT_00044c1c + 0x30) != param_1)) {
    if (((*(byte *)(param_1 + 0x151) != 2) || (*(byte *)(iVar3 + 5) < 2)) ||
       ((*(byte *)(param_1 + 0x1e9) & 1) == 0)) {
      *(short *)(param_1 + 0x156) = *(short *)(param_1 + 0x156) + 1;
    }
    iVar10 = (uint)*(byte *)(param_1 + 0x151) * 2;
    *(short *)(_DAT_00044bd8 + iVar10) = *(short *)(_DAT_00044bd8 + iVar10) + 1;
    uVar5 = *_DAT_00044bdc;
    *_DAT_00044bdc = uVar5 + 1;
    if (0x63f < (ushort)(uVar5 + 1)) {
      FUN_00109e54();
    }
    bVar4 = *(byte *)(param_1 + 0x152) & 0xfc;
    *(byte *)(param_1 + 0x152) = bVar4;
    if (param_2 != 0) {
      *(byte *)(param_1 + 0x152) = bVar4 | 1;
      if (*(char *)(param_1 + 0x151) == '\x02') {
        *(undefined1 *)(_DAT_00044c20 + 0x10) = 0;
      }
      if (((*(char *)(iVar6 + 0x4b) == '\0') &&
          (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')) &&
         ((iVar10 = (*(code *)*_DAT_00044c24)(param_1), iVar10 != 0 &&
          (((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 8) != 0)) ||
           (*_DAT_00044c28 != '\0')))))) {
        *(undefined2 *)(param_1 + 0x156) = 0;
        *(undefined1 *)(iVar6 + 0x4b) = 1;
      }
    }
    if (*(char *)(param_1 + 0x151) == '\x02') {
      if ((*(char *)(iVar3 + 4) == '\x01') && (*(char *)(iVar3 + 5) == '\x01')) {
        uVar8 = 800;
      }
      else if (*(byte *)(iVar3 + 5) < 2) {
        uVar9 = (uint)(*(ushort *)(param_1 + 0x170) >> 2);
        uVar8 = 8000;
        if (7999 < uVar9) {
          uVar8 = uVar9;
        }
      }
      else {
        uVar8 = 0x140;
      }
      if (0x8000000 <
          ((uVar8 + *(int *)(iVar6 + 0x24)) - *(int *)(*(int *)(_DAT_00044c2c + 0x18) + 0x10) &
          0xfffffff)) {
        *(byte *)(param_1 + 0x152) = *(byte *)(param_1 + 0x152) & 0xfe;
      }
    }
    if (((((param_2 != 0) && ((param_3 == 0 || (param_3 == 1)))) && (*(int *)(param_1 + 0x20) == 0))
        && ((*(int *)(param_1 + 8) == 0 &&
            ((((*(byte *)(param_1 + 0x2b6) & 1) == 0 ||
              (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) ||
             (iVar10 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28 + _DAT_00044c30,
             *(int *)(iVar10 + 0xc) == *(int *)(iVar10 + 0x10))))))) &&
       ((*(char *)(param_1 + 0x151) == '\x02' ||
        ((((param_1 == 0 || (-1 < (int)((uint)*(byte *)(param_1 + 0x10e) << 0x19))) ||
          (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) &&
         (((*(byte *)(param_1 + 0x1ea) & *(byte *)(param_1 + 0x1ed)) & 0xf) >> 1 == 7)))))) {
      *(undefined2 *)(param_1 + 0x156) = *(undefined2 *)(param_1 + 0x154);
    }
    if (*(ushort *)(param_1 + 0x156) < *(ushort *)(param_1 + 0x154)) {
      return;
    }
    bVar4 = *(byte *)(param_1 + 0x1e9);
    *(undefined1 *)(iVar6 + 0x4b) = 0;
    uVar8 = (bVar4 & 5) + ((bVar4 & 0xf) >> 1 & 5);
    if (1 < (uVar8 & 3) + (uVar8 >> 2)) {
      bVar4 = *(byte *)(param_1 + 0x152);
      *(byte *)(param_1 + 0x152) = bVar4 | 2;
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e)) ||
         ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) {
        *(byte *)(param_1 + 0x152) = bVar4 | 3;
      }
    }
    if ((((*(int *)(param_1 + 0x300) << 0x1c < 0) &&
         (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) && (*(int *)(param_1 + 0x20) == 0))
       && (*(int *)(param_1 + 8) == 0)) {
LAB_00044b8c:
      (*(code *)*_DAT_00044c08)(iVar7,1);
      return;
    }
    if ((*(byte *)(param_1 + 0x152) & 1) != 0) {
      if ((((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 8) == 0)) &&
          (((*(byte *)(param_1 + 0x2b6) & 1) == 0 ||
           ((-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) ||
            (iVar6 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28 + _DAT_00044c30,
            *(int *)(iVar6 + 0xc) == *(int *)(iVar6 + 0x10))))))) &&
         ((param_2 == 0 || ((param_3 == 0 || (param_3 == 1)))))) {
        if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') &&
           ((*(char *)(param_1 + 0x1ee) == '\0' || (*(char *)(iVar3 + 5) != '\0')))) {
          (*(code *)*_DAT_0004504c)(iVar7,1);
          cVar1 = *(char *)(param_1 + 0x151);
        }
        else {
          (*(code *)*_DAT_0004504c)(iVar7,2);
          cVar1 = *(char *)(param_1 + 0x151);
        }
        if (cVar1 == '\x02') {
          *(undefined4 *)(_DAT_00045040 + 8) = 0xffffffff;
          return;
        }
        return;
      }
      if ((*(char *)(param_1 + 0x151) != '\x02') || (1 < *(byte *)(iVar3 + 5))) {
        (*(code *)*_DAT_0004504c)(iVar7,3);
        return;
      }
      if ((((*(char *)(iVar3 + 4) == '\0') || (*(int *)(_DAT_00045040 + 4) == -1)) ||
          (((((uint)*(byte *)(_DAT_00045044 + 0xe) * 2 + *(int *)(_DAT_00045040 + 4)) -
            *(int *)(*(int *)(_DAT_00045048 + 0x18) + 0x10)) + 0x140 & 0xfffffff) < 0x8000001)) &&
         (((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e) < 0 &&
          ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a) < 0)))) {
        return;
      }
      (*(code *)*_DAT_0004504c)(iVar7,3);
      *(undefined4 *)(_DAT_00045040 + 8) = *_DAT_00045050;
      FUN_000ebfe0(*(undefined1 *)(param_1 + 0x1f2),0,1,0x2c);
      return;
    }
    if ((*(char *)(param_1 + 0x151) == '\x02') &&
       (((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) ||
         ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) ||
        (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')))) {
      if ((((*(char *)(iVar3 + 4) == '\0') || (*(int *)(_DAT_00045040 + 4) == -1)) ||
          (((((uint)*(byte *)(_DAT_00045044 + 0xe) * 2 + *(int *)(_DAT_00045040 + 4)) -
            *(int *)(*(int *)(_DAT_00045048 + 0x18) + 0x10)) + 0x140 & 0xfffffff) < 0x8000001)) &&
         (((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e) < 0 &&
          ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a) < 0)))) {
        if ((*(char *)(iVar3 + 4) == '\x01') && (*(char *)(iVar3 + 5) == '\x01')) {
          uVar8 = 800;
        }
        else if (*(byte *)(iVar3 + 5) < 2) {
          uVar9 = (uint)(*(ushort *)(param_1 + 0x170) >> 2);
          uVar8 = 8000;
          if (7999 < uVar9) {
            uVar8 = uVar9;
          }
        }
        else {
          uVar8 = 0x140;
        }
        if (((uVar8 + *(int *)(iVar6 + 0x24)) - *(int *)(*(int *)(_DAT_00045048 + 0x18) + 0x10) &
            0xfffffff) < 0x8000001) {
          return;
        }
      }
      (*(code *)*_DAT_0004504c)(iVar7,2);
      FUN_000ebfe0(*(undefined1 *)(param_1 + 0x1f2),0,1,0x2c);
      return;
    }
  }
  (*(code *)*_DAT_0004504c)(iVar7,2);
  return;
}
