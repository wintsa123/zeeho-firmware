// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010fa4a
// 地址：0x10fa4a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010fa4a(void)

{
  int extraout_r1;
  undefined4 in_r3;
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)DAT_00000538;
  if ((_DAT_0000062c & 1) != 0) {
    if (((((_DAT_0000062c & 0x7f) >> 5 == 0) &&
         ((_DAT_403ff104 & 0x60) == 0 && (_DAT_403ff100 & 0x40) == 0)) &&
        ((uint)DAT_00000626 < (uint)DAT_0000012c)) &&
       ((iVar1 = (uint)DAT_00000626 * 2, *(byte *)(iVar1 + 0x100bcdf8) <= DAT_0000061d &&
        (DAT_0000061d <= *(byte *)(iVar1 + 0x100bcdf9))))) {
      _DAT_0000062c = _DAT_0000062c | 8;
      _DAT_403ff0a8 = _DAT_403ff0a8 | 1;
      FUN_00020770();
      (*(code *)0x121078)(0x59c,DAT_00000626 == 5);
      if ((((DAT_00000626 == 5) &&
           ((DAT_0000021e < '\x01' || ((_DAT_00000220 != 0 && (DAT_00057960 != 0)))))) &&
          (-1 < (int)((uint)DAT_00000625 << 0x1b))) &&
         ((_DAT_0000059c != 0 && (iVar1 = FUN_00114e5e(), iVar1 == 1)))) {
        iVar1 = uVar2 * 0xe8;
        if ((SUB_0000061c >> 7 == *(byte *)(iVar1 + _DAT_00000188 + 0xe0)) &&
           (((iVar3 = thunk_EXT_FUN_100b8328(iVar1 + _DAT_00000188 + 0xda,_DAT_00000618 + 6,6),
             iVar3 == 0 && (DAT_00000624 == *(char *)(iVar1 + _DAT_00000188 + 0xcd))) &&
            (iVar3 = thunk_EXT_FUN_100b8328(_DAT_00000620,iVar1 + _DAT_00000188 + 0xce,6),
            iVar3 == 0)))) {
          FUN_000b0012(1);
          (*(code *)0)();
          (*(code *)0x170010)(*(undefined4 *)(iVar1 + _DAT_00000188 + 4),4);
          DAT_00000604 = 1;
          DAT_00000612 = 1;
          iVar3 = *(int *)(_DAT_00000188 + iVar1);
          if (iVar3 != 0) {
            thunk_EXT_FUN_100b854e(*(undefined1 *)(iVar3 + 0x14),0x4c);
            (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar3);
            iVar3 = _DAT_00000188;
            *(undefined1 *)(*(int *)(_DAT_00000188 + iVar1) + 0x16) =
                 *(undefined1 *)(*(int *)(_DAT_00000188 + iVar1) + 0x14);
            *(undefined1 *)(*(int *)(iVar3 + iVar1) + 0x14) = 0;
            *(undefined1 *)(*(int *)(iVar3 + iVar1) + 0x12) = 0;
            *(undefined1 *)(*(int *)(iVar3 + iVar1) + 0x13) = 0;
            *(undefined2 *)(*(int *)(iVar3 + iVar1) + 0x10) = 0;
            *(undefined4 *)(iVar3 + iVar1) = 0;
          }
          *(undefined1 *)(iVar1 + _DAT_00000188 + 0x44) = 0;
          *(undefined4 *)(iVar1 + _DAT_00000188 + 4) = 0;
          DAT_000578c3 = DAT_000578c3 & 0xfe;
          return;
        }
      }
    }
    else {
      DAT_00000604 = 0;
    }
  }
  iVar3 = uVar2 * 0xe8;
  iVar1 = iVar3 + _DAT_00000188;
  iVar1 = (*(code *)0x746163)(*(undefined1 *)(iVar1 + 0x46),iVar1 + 0x47,iVar1 + 0x49,0x746163,in_r3
                             );
  (*(code *)0x11e5)(*(undefined1 *)(iVar3 + _DAT_00000188 + 0x47));
  DAT_00000514 = *(undefined1 *)(iVar3 + _DAT_00000188 + 0x47);
  *(undefined1 *)(iVar3 + _DAT_00000188 + 0x46) = DAT_00000514;
  if (iVar1 == 0) {
    iVar1 = (*(code *)0x14502)(_DAT_000004e4);
    if (0x7ffffff < ((iVar1 + 4) - *(int *)(iVar3 + _DAT_00000188 + 0x28) & 0xfffffffU)) {
      return;
    }
  }
  else {
    (*(code *)0x67007265)(uVar2);
  }
  FUN_000b0012(1);
  return;
}
