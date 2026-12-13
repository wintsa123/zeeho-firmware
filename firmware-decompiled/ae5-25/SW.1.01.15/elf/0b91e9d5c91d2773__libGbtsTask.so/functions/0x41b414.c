// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041b414
// 地址：0x41b414
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b414(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if (param_1 == 0) {
    (*_DAT_85dc0001)(0,0x9a,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  iVar3 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  if (*(char *)(param_1 + 0x150) == '\0') {
    return;
  }
  if (_DAT_12e80008 != 0) {
    return;
  }
  if (param_2 == 0) {
    (*_DAT_12e80000)(param_1);
  }
  iVar4 = param_1 + 0x148;
  if (*(char *)(param_1 + 0x150) == '\x02') {
    _DAT_0a5c003a = _DAT_0a5c003a + 1;
    if (_DAT_0a5c003a < _DAT_0a5c0038) {
      return;
    }
    (*_DAT_54700000)(iVar4,2);
    _DAT_0a5c003a = 0;
    return;
  }
  if (*(char *)(param_1 + 0x151) == '\0') {
    if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') && (DAT_0a5c0005 != 0)) {
      iVar7 = (*_DAT_39200001)();
      if (0x8000000 < (*(int *)(param_1 + 0x158) - iVar7 & 0xfffffffU)) {
        (**(code **)((uint)*(byte *)(param_1 + 0x151) * 4 + 0x4e40001))(iVar4);
      }
      goto LAB_0041b4cc;
    }
  }
  else {
LAB_0041b4cc:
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
        FUN_003fd4fe(*(undefined1 *)(param_1 + 0x1f2),0,1,0x1c);
        goto LAB_0041b72a;
      }
      if ((*(short *)(param_1 + 0x156) == 0) && (_DAT_78b4000d != -1)) {
        _DAT_041c0021 = _DAT_8538001d + (_DAT_103c0001 - _DAT_78b4000d & 0xfffffffU);
        _DAT_78b4000d = -1;
      }
    }
  }
  if (((_DAT_8fac002c == 0) || (_DAT_8fac0030 == 0)) || (_DAT_8fac0030 != param_1)) {
    if (((*(byte *)(param_1 + 0x151) != 2) || (DAT_0a5c0005 < 2)) ||
       ((*(byte *)(param_1 + 0x1e9) & 1) == 0)) {
      *(short *)(param_1 + 0x156) = *(short *)(param_1 + 0x156) + 1;
    }
    iVar7 = (uint)*(byte *)(param_1 + 0x151) * 2;
    *(short *)(iVar7 + 0x78b40005) = *(short *)(iVar7 + 0x78b40005) + 1;
    _DAT_9afc0005 = _DAT_9afc0005 + 1;
    if (0x63f < _DAT_9afc0005) {
      FUN_0041b372();
    }
    bVar2 = *(byte *)(param_1 + 0x152) & 0xfc;
    *(byte *)(param_1 + 0x152) = bVar2;
    if (param_2 != 0) {
      *(byte *)(param_1 + 0x152) = bVar2 | 1;
      if (*(char *)(param_1 + 0x151) == '\x02') {
        DAT_4d940015 = 0;
      }
      if (((*(char *)(iVar3 + 0x59c0050) == '\0') &&
          (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')) &&
         ((iVar7 = (*_DAT_4d940005)(param_1), iVar7 != 0 &&
          (((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 8) != 0)) ||
           (DAT_01090001 != '\0')))))) {
        *(undefined2 *)(param_1 + 0x156) = 0;
        *(undefined1 *)(iVar3 + 0x59c0050) = 1;
      }
    }
    if (*(char *)(param_1 + 0x151) == '\x02') {
      if ((DAT_0a5c0004 == '\x01') && (DAT_0a5c0005 == 1)) {
        uVar5 = 800;
      }
      else if (DAT_0a5c0005 < 2) {
        uVar6 = (uint)(*(ushort *)(param_1 + 0x170) >> 2);
        uVar5 = 8000;
        if (7999 < uVar6) {
          uVar5 = uVar6;
        }
      }
      else {
        uVar5 = 0x140;
      }
      if (0x8000000 <
          ((uVar5 + *(int *)(iVar3 + 0x59c0029)) - *(int *)(_DAT_02600018 + 0x10) & 0xfffffff)) {
        *(byte *)(param_1 + 0x152) = *(byte *)(param_1 + 0x152) & 0xfe;
      }
    }
    if (((((param_2 != 0) && ((param_3 == 0 || (param_3 == 1)))) && (*(int *)(param_1 + 0x20) == 0))
        && ((*(int *)(param_1 + 8) == 0 &&
            ((((*(byte *)(param_1 + 0x2b6) & 1) == 0 ||
              (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) ||
             (iVar7 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
             *(int *)(iVar7 + 0x260000c) == *(int *)(&DAT_02600010 + iVar7))))))) &&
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
    *(undefined1 *)(iVar3 + 0x59c0050) = 0;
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
LAB_0041b72a:
      (*_DAT_54700000)(iVar4,1);
      return;
    }
    if ((*(byte *)(param_1 + 0x152) & 1) != 0) {
      if ((((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 8) == 0)) &&
          (((*(byte *)(param_1 + 0x2b6) & 1) == 0 ||
           ((-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) ||
            (iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
            *(int *)(iVar3 + 0x260000c) == *(int *)(&DAT_02600010 + iVar3))))))) &&
         ((param_2 == 0 || ((param_3 == 0 || (param_3 == 1)))))) {
        if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') &&
           ((*(char *)(param_1 + 0x1ee) == '\0' || (DAT_0a5c0005 != 0)))) {
          (*_DAT_041c0001)(iVar4,1);
          cVar1 = *(char *)(param_1 + 0x151);
        }
        else {
          (*_DAT_041c0001)(iVar4,2);
          cVar1 = *(char *)(param_1 + 0x151);
        }
        if (cVar1 == '\x02') {
          _DAT_78b4e02f = (code *)0xffffffff;
          return;
        }
        return;
      }
      if ((*(char *)(param_1 + 0x151) != '\x02') || (1 < DAT_0a5c0005)) {
        (*_DAT_041c0001)(iVar4,3);
        return;
      }
      if ((((DAT_0a5c0004 == '\0') || (_DAT_78b4e02b == -1)) ||
          (((((uint)DAT_8fac0013 * 2 + _DAT_78b4e02b) - *(int *)(_DAT_0ad4001d + 0x10)) + 0x140 &
           0xfffffff) < 0x8000001)) &&
         (((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e) < 0 &&
          ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a) < 0)))) {
        return;
      }
      (*_DAT_041c0001)(iVar4,3);
      _DAT_78b4e02f = _DAT_39200001;
      FUN_003fd4fe(*(undefined1 *)(param_1 + 0x1f2),0,1,0x2c);
      return;
    }
    if ((*(char *)(param_1 + 0x151) == '\x02') &&
       (((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) ||
         ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) ||
        (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')))) {
      if ((((DAT_0a5c0004 == '\0') || (_DAT_8fac0009 == -1)) ||
          (((((uint)DAT_0ad40013 * 2 + _DAT_8fac0009) - *(int *)(_DAT_54700018 + 0x10)) + 0x140 &
           0xfffffff) < 0x8000001)) &&
         (((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e) < 0 &&
          ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a) < 0)))) {
        if ((DAT_0a5c0004 == '\x01') && (DAT_0a5c0005 == 1)) {
          uVar5 = 800;
        }
        else if (DAT_0a5c0005 < 2) {
          uVar6 = (uint)(*(ushort *)(param_1 + 0x170) >> 2);
          uVar5 = 8000;
          if (7999 < uVar6) {
            uVar5 = uVar6;
          }
        }
        else {
          uVar5 = 0x140;
        }
        if (((uVar5 + *(int *)(iVar3 + 0x59c0029)) - *(int *)(_DAT_0ad4001d + 0x10) & 0xfffffff) <
            0x8000001) {
          return;
        }
      }
      (*_DAT_54700000)(iVar4,2);
      FUN_003fd4fe(*(undefined1 *)(param_1 + 0x1f2),0,1,0x2c);
      return;
    }
  }
  (*_DAT_041c0001)(iVar4,2);
  return;
}
