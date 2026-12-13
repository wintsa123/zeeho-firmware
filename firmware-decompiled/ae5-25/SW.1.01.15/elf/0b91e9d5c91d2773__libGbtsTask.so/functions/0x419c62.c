// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00419c62
// 地址：0x419c62
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419c62(void)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  uVar8 = 0;
  if (DAT_0bf40000 == '\0') {
    return;
  }
  do {
    iVar7 = *(int *)(&DAT_4d940000 + uVar8 * 4);
    if ((((iVar7 != 0) && (DAT_39080001 < 10)) &&
        (iVar4 = iVar7 + 0x1e0,
        *(char *)((uint)*(byte *)(iVar7 + 0x1f2) * 0x50 + -0x7a23ffb7) != '\0')) &&
       (((int)((uint)*(byte *)(iVar7 + 0x328) << 0x1d) < 0 ||
        ((int)((uint)*(byte *)(iVar7 + 0x323) << 0x1d) < 0)))) {
      if ((*(int *)(iVar7 + 0x300) << 0x1e < 0) && (0x14 < _DAT_01630007)) {
        uVar3 = thunk_EXT_FUN_b403100a
                          (((uint)*(ushort *)(iVar7 + 0x2c0) - (uint)_DAT_01630005) * 100);
      }
      else {
        iVar5 = (*_DAT_4d940000)(iVar7);
        if ((iVar5 == 0) || (_DAT_788c000b < 0x15)) {
          _DAT_01630005 = *(undefined2 *)(iVar7 + 0x2c0);
          _DAT_01630007 = 0;
          _DAT_01630009 = 0;
          _DAT_0163000b = 0;
          return;
        }
        uVar3 = thunk_EXT_FUN_b403100a((uint)_DAT_788c0009 * 100);
      }
      uVar9 = (uint)uVar3;
      uVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = isIRQinterruptsEnabled();
      }
      _DAT_a5780001 = _DAT_a5780001 << 1 | uVar6;
      disableIRQinterrupts();
      iVar5 = iVar7 + 0x100;
      uVar6 = (uint)*(byte *)(iVar7 + 0x105);
      if (((uint)_DAT_39080001 & 0xff) <= uVar6) {
        if ((((uVar6 < 10) && (*(char *)(uVar6 + 0xa5790001) != '\0')) &&
            ((int)((uint)*(byte *)(iVar7 + 0x82) * 0x4000000) < 0)) &&
           ((bVar2 = (*_DAT_39080001)(*(undefined4 *)(iVar7 + 0xd0)), bVar2 < 0xb5 || (0x21 < uVar9)
            ))) {
          bVar2 = *(char *)(iVar5 + 5) + 1;
          _DAT_18500005 = (uint)bVar2;
          *(byte *)(iVar5 + 5) = bVar2;
          _DAT_18500001 = (uint)*(byte *)(iVar4 + 0x12);
          _DAT_18500009 = (*_DAT_9ca80001)(*(undefined4 *)(iVar7 + 0xd0));
          _DAT_1850000d = uVar9;
          (*_DAT_01b40001)(0x30690000,1,0,&DAT_18500001,0x10,0xa9,0);
        }
        else if ((((uint)_DAT_39080001 & 0xff) < (uint)*(byte *)(iVar5 + 5)) &&
                ((-1 < (int)((uint)*(byte *)(iVar7 + 0x82) << 0x1a) ||
                 ((bVar2 = (*_DAT_9ca80001)(*(undefined4 *)(iVar7 + 0xd0)), 0xbf < bVar2 &&
                  (uVar9 < 10)))))) {
          bVar2 = *(char *)(iVar5 + 5) - 1;
          _DAT_18500005 = (uint)bVar2;
          *(byte *)(iVar5 + 5) = bVar2;
          _DAT_18500001 = (uint)*(byte *)(iVar4 + 0x12);
          _DAT_18500009 = (*_DAT_9ca80001)(*(undefined4 *)(iVar7 + 0xd0));
          _DAT_1850000d = uVar9;
          (*_DAT_01b40001)(0x30690000,1,0,&DAT_18500001,0x10,0xb1,0);
        }
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((_DAT_a5780001 & 1) == 1);
      }
      _DAT_a5780001 = _DAT_a5780001 >> 1;
      _DAT_788c0005 = *(undefined2 *)(iVar7 + 0x2c0);
      _DAT_788c0007 = 0;
      _DAT_788c000b = 0;
      _DAT_788c0009 = 0;
    }
    uVar8 = uVar8 + 1 & 0xff;
    if (DAT_01630005 <= uVar8) {
      return;
    }
  } while( true );
}
