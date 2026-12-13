// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f0c50
// 地址：0xf0c50
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f0c50(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  cVar1 = DAT_00000538;
  iVar6 = (int)DAT_00000538;
  iVar2 = iVar6 * 0xe8 + _DAT_00000188;
  uVar7 = (uint)(short)(*(short *)(iVar2 + 0x68) - *(short *)(iVar2 + 0x6c));
  DAT_000000cc = 2;
  iVar2 = iVar6 * 0x7c;
  _DAT_00000100 = *(undefined4 *)(iVar2 + DAT_00057954 + 0x48);
  _SUB_000002b2 = 0x100;
  _DAT_000002b0 = 4;
  uVar3 = FUN_000f0832(0,DAT_00000516,0,0,DAT_00000538,iVar2 + DAT_00057954 + 0x34);
  if (*(char *)(iVar2 + DAT_00057954 + 0x70) != '\0') {
    if (uVar3 == 1) {
      DAT_00000339 = 0;
      if (0xd < DAT_000000cc) {
        (*(code *)0xfc)(0,0x55e,1,0x85);
        thunk_EXT_FUN_10002b7e();
      }
      *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b0) = 1;
      *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b2) = 0x339;
      DAT_000000cc = DAT_000000cc + 1;
      uVar3 = 2;
    }
    if (0xd < DAT_000000cc) {
      (*(code *)0xfc)(0,0x562,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
    iVar4 = iVar2 + DAT_00057954;
    *(ushort *)((uint)DAT_000000cc * 4 + 0x2b0) = (ushort)*(byte *)(iVar4 + 0x70);
    *(short *)((uint)DAT_000000cc * 4 + 0x2b2) = (short)DAT_00057450;
    DAT_000000cc = DAT_000000cc + 1;
    DAT_00000338 = DAT_00000338 & 0xc0 | *(char *)(iVar4 + 0x70) + (char)uVar3 + -1 & 0x3fU;
    uVar3 = *(byte *)(iVar4 + 0x70) + uVar3 & 0xff;
    if ((*(byte *)(iVar4 + 0x72) != 0) &&
       (iVar8 = iVar2, puVar5 = (undefined1 *)(*(code *)0x72657669)(*(byte *)(iVar4 + 0x72) + 3),
       puVar5 != (undefined1 *)0x0)) {
      *puVar5 = 0;
      puVar5[1] = cVar1;
      puVar5[2] = *(undefined1 *)(iVar8 + DAT_00057954 + 0x72);
      thunk_EXT_FUN_100b83c8
                (puVar5 + 3,iVar8 + DAT_00057954 + 0x71,*(undefined1 *)(iVar8 + DAT_00057954 + 0x72)
                );
      FUN_000d0010(puVar5,&DAT_00058410);
      (*(code *)0x1b82)(0,0x80000000);
    }
    *(undefined1 *)(iVar2 + DAT_00057954 + 0x70) = 0;
  }
  if ((int)(0xff - uVar3) < (int)uVar7) {
    uVar7 = 0xff - uVar3;
  }
  FUN_000b0012(7,0,0,uVar3 + uVar7 & 0xff);
  if (uVar7 != 0) {
    FUN_00103880(&DAT_000581a0 + iVar6 * 0xc,0,0x9618006c,uVar7 & 0xffff);
    if (0xd < DAT_000000cc) {
      (*(code *)0xfc)(0,0x581,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
    *(short *)((uint)DAT_000000cc * 4 + 0x2b0) = (short)uVar7;
    *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b2) = 0x6c;
    DAT_000000cc = DAT_000000cc + 1;
    iVar2 = iVar6 * 0xe8 + _DAT_00000188;
    *(short *)(iVar2 + 0x6c) = *(short *)(iVar2 + 0x6c) + (short)uVar7;
  }
  if (0xd < DAT_000000cc) {
    (*(code *)0xfc)(0,0x587,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b0) = 0;
  *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b2) = 0;
  DAT_000000cc = DAT_000000cc + 1;
  return;
}
