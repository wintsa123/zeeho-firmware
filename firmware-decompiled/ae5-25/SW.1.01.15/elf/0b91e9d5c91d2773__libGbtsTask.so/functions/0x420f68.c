// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00420f68
// 地址：0x420f68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420f68(void)

{
  code *pcVar1;
  int extraout_r1;
  undefined4 in_r3;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = (uint)DAT_05200019;
  if ((_DAT_05480010 & 1) != 0) {
    if (((((_DAT_05480010 & 0x7f) >> 5 == 0) &&
         ((_DAT_f1000004 & 0x60) == 0 && (_DAT_f1000000 & 0x40) == 0)) &&
        ((uint)DAT_0548000a < (uint)DAT_cdf80000)) &&
       ((iVar2 = (uint)DAT_0548000a * 2, *(byte *)(iVar2 + -0xf7feff5) <= DAT_05480001 &&
        (DAT_05480001 <= *(byte *)(iVar2 + -0xf7feff4))))) {
      _DAT_05480010 = _DAT_05480010 | 8;
      _DAT_10a44067 = _DAT_10a44067 | 1;
      (*_DAT_10a4403f)();
      (*_DAT_021c0001)(&DAT_059c0001,DAT_0548000a == 5);
      if ((((DAT_0548000a == 5) &&
           ((DAT_79600002 < '\x01' || ((_DAT_79600004 != 0 && (_DAT_01880005 != 0)))))) &&
          (-1 < (int)((uint)DAT_05480009 << 0x1b))) &&
         ((_DAT_059c0001 != 0 && (iVar2 = FUN_0042637c(), iVar2 == 1)))) {
        iVar2 = uVar3 * 0xe8;
        if ((DAT_05480000 >> 7 == *(byte *)(iVar2 + _DAT_01880005 + 0xe0)) &&
           (((iVar4 = thunk_EXT_FUN_b403100a(iVar2 + _DAT_01880005 + 0xda,_DAT_059c007d + 6,6),
             iVar4 == 0 && (DAT_05480008 == *(char *)(iVar2 + _DAT_49f90000 + 0xcd))) &&
            (iVar4 = thunk_EXT_FUN_b403100a(_DAT_05480004,iVar2 + _DAT_49f90000 + 0xce,6),
            iVar4 == 0)))) {
          (*_DAT_1f4c0000)(1);
          (*_DAT_01880001)();
          (*_DAT_35c00001)(*(undefined4 *)(_DAT_01880001 + iVar2 + 4),4);
          DAT_f1000008 = 1;
          DAT_f1000016 = 1;
          iVar4 = *(int *)(_DAT_01880001 + iVar2);
          if (iVar4 != 0) {
            thunk_EXT_FUN_b403100a(*(undefined1 *)(iVar4 + 0x14),0x4c);
            (**(code **)(&DAT_35c00001 + extraout_r1 * 4))(iVar4);
            pcVar1 = _DAT_01880001;
            *(undefined1 *)(*(int *)(_DAT_01880001 + iVar2) + 0x16) =
                 *(undefined1 *)(*(int *)(_DAT_01880001 + iVar2) + 0x14);
            *(undefined1 *)(*(int *)(pcVar1 + iVar2) + 0x14) = 0;
            *(undefined1 *)(*(int *)(pcVar1 + iVar2) + 0x12) = 0;
            *(undefined1 *)(*(int *)(pcVar1 + iVar2) + 0x13) = 0;
            *(undefined2 *)(*(int *)(pcVar1 + iVar2) + 0x10) = 0;
            *(undefined4 *)(pcVar1 + iVar2) = 0;
          }
          _DAT_01880001[iVar2 + 0x44] = (code)0x0;
          *(undefined4 *)(_DAT_01880001 + iVar2 + 4) = 0;
          DAT_78c20002 = DAT_78c20002 & 0xfe;
          return;
        }
      }
    }
    else {
      DAT_f1000008 = 0;
    }
  }
  iVar4 = uVar3 * 0xe8;
  iVar2 = (*_DAT_0ea00001)(_DAT_01880001[iVar4 + 0x46],_DAT_01880001 + iVar4 + 0x47,
                           _DAT_01880001 + iVar4 + 0x49,_DAT_0ea00001,in_r3);
  (*_DAT_0ea00001)(_DAT_01880001[iVar4 + 0x47]);
  DAT_32bc0014 = _DAT_01880001[iVar4 + 0x47];
  _DAT_01880001[iVar4 + 0x46] = DAT_32bc0014;
  if (iVar2 == 0) {
    iVar2 = (*_DAT_53540000)(_DAT_53540004);
    if (0xf10007ff < ((iVar2 + 4) - *(int *)(_DAT_01880001 + iVar4 + 0x28) & 0xfffffffU)) {
      return;
    }
  }
  else {
    (*_DAT_04e00001)(uVar3);
  }
  (*_DAT_29980001)(1);
  return;
}
