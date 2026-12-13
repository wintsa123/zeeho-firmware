// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00109ef6
// 地址：0x109ef6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109ef6(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == 0) {
    (*(code *)0xfc)(0,0x9a,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  iVar3 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  if (*(char *)(param_1 + 0x150) == '\0') {
    return;
  }
  if (_DAT_000005a4 != 0) {
    return;
  }
  if (param_2 == 0) {
    (*(code *)4)(param_1);
  }
  iVar4 = param_1 + 0x148;
  if (*(char *)(param_1 + 0x150) == '\x02') {
    _DAT_00000a96 = _DAT_00000a96 + 1;
    if (_DAT_00000a96 < _DAT_00000a94) {
      return;
    }
    (*(code *)0x1210a4)(iVar4,2);
    _DAT_00000a96 = 0;
    return;
  }
  if (*(char *)(param_1 + 0x151) == '\0') {
    if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') && (DAT_00000ac1 != 0)) {
      iVar6 = (*(code *)0x69666f72)();
      if (0x8000000 < (*(int *)(param_1 + 0x158) - iVar6 & 0xfffffffU)) {
        (*(code *)DWORD_ARRAY_00010120[*(byte *)(param_1 + 0x151) + 0xf1])(iVar4);
      }
      goto LAB_00109fae;
    }
  }
  else {
LAB_00109fae:
    if (*(char *)(param_1 + 0x151) == '\x02') {
      if ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x17) < 0) {
        *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) & 0xfeff;
        if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
          bVar2 = *(byte *)(param_1 + 0x152) & 0xfd;
        }
        else {
          bVar2 = *(byte *)(param_1 + 0x152) | 2;
        }
        *(byte *)(param_1 + 0x152) = bVar2;
        FUN_000ebfe0(*(undefined1 *)(param_1 + 0x1f2),0,1,0x1c);
        goto LAB_0010a20c;
      }
      if ((*(short *)(param_1 + 0x156) == 0) && (DAT_000578bc != -1)) {
        DAT_00058554 = DAT_00058554 + (0x10d - DAT_000578bc & 0xfffffff);
        DAT_000578bc = -1;
      }
    }
  }
  if (((_DAT_00001068 == 0) || (_DAT_0000106c == 0)) || (_DAT_0000106c != param_1)) {
    uVar5 = (uint)*(byte *)(param_1 + 0x151);
    if (((uVar5 != 2) || (DAT_00000ac1 < 2)) || ((*(byte *)(param_1 + 0x1e9) & 1) == 0)) {
      *(short *)(param_1 + 0x156) = *(short *)(param_1 + 0x156) + 1;
    }
    (&DAT_000584dc)[uVar5] = (&DAT_000584dc)[uVar5] + 1;
    DAT_000578b4 = DAT_000578b4 + 1;
    if (0x63f < DAT_000578b4) {
      FUN_00109e54();
    }
    bVar2 = *(byte *)(param_1 + 0x152) & 0xfc;
    *(byte *)(param_1 + 0x152) = bVar2;
    if (param_2 != 0) {
      *(byte *)(param_1 + 0x152) = bVar2 | 1;
      if (*(char *)(param_1 + 0x151) == '\x02') {
        DAT_00058fbc = 0;
      }
      if ((((&DAT_00058627)[iVar3] == '\0') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')
          ) && ((iVar6 = (*(code *)0x2e335f43)(param_1), iVar6 != 0 &&
                (((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 8) != 0)) ||
                 (DAT_00000109 != '\0')))))) {
        *(undefined2 *)(param_1 + 0x156) = 0;
        (&DAT_00058627)[iVar3] = 1;
      }
    }
    if (*(char *)(param_1 + 0x151) == '\x02') {
      if ((DAT_00000ac0 == '\x01') && (DAT_00000ac1 == 1)) {
        uVar5 = 800;
      }
      else if (DAT_00000ac1 < 2) {
        uVar7 = (uint)(*(ushort *)(param_1 + 0x170) >> 2);
        uVar5 = 8000;
        if (7999 < uVar7) {
          uVar5 = uVar7;
        }
      }
      else {
        uVar5 = 0x140;
      }
      if (0x8000000 <
          ((uVar5 + *(int *)(&DAT_00058600 + iVar3)) - *(int *)(_DAT_00000aec + 0x10) & 0xfffffff))
      {
        *(byte *)(param_1 + 0x152) = *(byte *)(param_1 + 0x152) & 0xfe;
      }
    }
    if (((((param_2 != 0) && ((param_3 == 0 || (param_3 == 1)))) && (*(int *)(param_1 + 0x20) == 0))
        && ((*(int *)(param_1 + 8) == 0 &&
            ((((*(byte *)(param_1 + 0x2b6) & 1) == 0 ||
              (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) ||
             (iVar6 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
             *(int *)(iVar6 + 0x26c) == *(int *)(iVar6 + 0x270))))))) &&
       ((*(char *)(param_1 + 0x151) == '\x02' ||
        ((((param_1 == 0 || (-1 < (int)((uint)*(byte *)(param_1 + 0x10e) << 0x19))) ||
          (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) &&
         (((*(byte *)(param_1 + 0x1ea) & *(byte *)(param_1 + 0x1ed)) & 0xf) >> 1 == 7)))))) {
      *(undefined2 *)(param_1 + 0x156) = *(undefined2 *)(param_1 + 0x154);
    }
    if (*(ushort *)(param_1 + 0x156) < *(ushort *)(param_1 + 0x154)) {
      return;
    }
    bVar2 = *(byte *)(param_1 + 0x1e9);
    (&DAT_00058627)[iVar3] = 0;
    uVar5 = (bVar2 & 5) + ((bVar2 & 0xf) >> 1 & 5);
    if (1 < (uVar5 & 3) + (uVar5 >> 2)) {
      bVar2 = *(byte *)(param_1 + 0x152);
      *(byte *)(param_1 + 0x152) = bVar2 | 2;
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e)) ||
         ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) {
        *(byte *)(param_1 + 0x152) = bVar2 | 3;
      }
    }
    if ((((*(int *)(param_1 + 0x300) << 0x1c < 0) &&
         (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) && (*(int *)(param_1 + 0x20) == 0))
       && (*(int *)(param_1 + 8) == 0)) {
LAB_0010a20c:
      (*(code *)0x1210a4)(iVar4,1);
      return;
    }
    if ((*(byte *)(param_1 + 0x152) & 1) != 0) {
      if ((((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 8) == 0)) &&
          (((*(byte *)(param_1 + 0x2b6) & 1) == 0 ||
           ((-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) ||
            (iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
            *(int *)(iVar3 + 0x26c) == *(int *)(iVar3 + 0x270))))))) &&
         ((param_2 == 0 || ((param_3 == 0 || (param_3 == 1)))))) {
        if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') &&
           ((*(char *)(param_1 + 0x1ee) == '\0' || (DAT_00000ac1 != 0)))) {
          (*(code *)0x1210a4)(iVar4,1);
          cVar1 = *(char *)(param_1 + 0x151);
        }
        else {
          (*(code *)0x1210a4)(iVar4,2);
          cVar1 = *(char *)(param_1 + 0x151);
        }
        if (cVar1 == '\x02') {
          DAT_000578bc = 0xffffffff;
          return;
        }
        return;
      }
      if ((*(char *)(param_1 + 0x151) != '\x02') || (1 < DAT_00000ac1)) {
        (*(code *)0x1210a4)(iVar4,3);
        return;
      }
      if ((((DAT_00000ac0 == '\0') ||
           ((((uint)DAT_00058fba * 2 - *(int *)(_DAT_00000aec + 0x10)) + 0xd67bf0c & 0xfffffff) <
            0x8000001)) && ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e) < 0)) &&
         ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a) < 0)) {
        return;
      }
      (*(code *)0x1210a4)(iVar4,3);
      DAT_000578bc = 0x10d;
      FUN_000ebfe0(*(undefined1 *)(param_1 + 0x1f2),0,1,0x2c);
      return;
    }
    if ((*(char *)(param_1 + 0x151) == '\x02') &&
       (((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) ||
         ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) ||
        (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')))) {
      if (((DAT_00000ac0 == '\0') ||
          ((((uint)DAT_00058fba * 2 - *(int *)(_DAT_00000aec + 0x10)) + 0xd67bf0c & 0xfffffff) <
           0x8000001)) &&
         (((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e) < 0 &&
          ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a) < 0)))) {
        if ((DAT_00000ac0 == '\x01') && (DAT_00000ac1 == 1)) {
          uVar5 = 800;
        }
        else if (DAT_00000ac1 < 2) {
          uVar7 = (uint)(*(ushort *)(param_1 + 0x170) >> 2);
          uVar5 = 8000;
          if (7999 < uVar7) {
            uVar5 = uVar7;
          }
        }
        else {
          uVar5 = 0x140;
        }
        if (((uVar5 + *(int *)(&DAT_00058600 + iVar3)) - *(int *)(_DAT_00000aec + 0x10) & 0xfffffff)
            < 0x8000001) {
          return;
        }
      }
      (*(code *)0x1210a4)(iVar4,2);
      FUN_000ebfe0(*(undefined1 *)(param_1 + 0x1f2),0,1,0x2c);
      return;
    }
  }
  (*(code *)0x1210a4)(iVar4,2);
  return;
}
