// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040216e
// 地址：0x40216e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040216e(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  cVar1 = DAT_01000018;
  iVar6 = (int)DAT_01000018;
  iVar2 = iVar6 * 0xe8 + _DAT_050a0000;
  uVar7 = (uint)(short)(*(short *)(iVar2 + 0x68) - *(short *)(iVar2 + 0x6c));
  DAT_00cc0000 = 2;
  iVar2 = iVar6 * 0x7c;
  _DAT_01000000 = *(undefined4 *)(iVar2 + _DAT_3a300005 + 0x48);
  _DAT_033d0002 = 0;
  _DAT_033d0000 = 4;
  uVar3 = FUN_00401d50(0,DAT_05000016,0,0,DAT_01000018,iVar2 + _DAT_3a300005 + 0x34);
  if (*(char *)(iVar2 + _DAT_3a300005 + 0x70) != '\0') {
    if (uVar3 == 1) {
      DAT_03380001 = 0;
      if (0xd < DAT_00cc0000) {
        (*_DAT_02b00001)(0,0x3390000,1,0x85);
        thunk_EXT_FUN_b4031000();
      }
      *(undefined2 *)(&DAT_033d0000 + (uint)DAT_00cc0000 * 4) = 1;
      *(undefined2 *)(&DAT_033d0002 + (uint)DAT_00cc0000 * 4) = 0;
      DAT_00cc0000 = DAT_00cc0000 + 1;
      uVar3 = 2;
    }
    if (0xd < DAT_04f50000) {
      (*_DAT_02b00001)(0,&DAT_744c0000,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
    iVar4 = iVar2 + _DAT_79540000;
    *(ushort *)(&DAT_033d0000 + (uint)DAT_04f50000 * 4) = (ushort)*(byte *)(iVar4 + 0x70);
    *(short *)(&DAT_033d0002 + (uint)DAT_04f50000 * 4) = (short)_DAT_0e8c0009;
    DAT_04f50000 = DAT_04f50000 + 1;
    DAT_03380000 = DAT_03380000 & 0xc0 | *(char *)(iVar4 + 0x70) + (char)uVar3 + -1 & 0x3fU;
    uVar3 = *(byte *)(iVar4 + 0x70) + uVar3 & 0xff;
    if ((*(byte *)(iVar4 + 0x72) != 0) &&
       (iVar8 = iVar2, puVar5 = (undefined1 *)(*_DAT_84100001)(*(byte *)(iVar4 + 0x72) + 3),
       puVar5 != (undefined1 *)0x0)) {
      *puVar5 = 0;
      puVar5[1] = cVar1;
      puVar5[2] = *(undefined1 *)(iVar8 + _DAT_3a300005 + 0x72);
      thunk_EXT_FUN_b403100a
                (puVar5 + 3,iVar8 + _DAT_3a300005 + 0x71,
                 *(undefined1 *)(iVar8 + _DAT_3a300005 + 0x72));
      (*_DAT_02f90001)(puVar5,&DAT_84100001);
      (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x80000000);
    }
    *(undefined1 *)(iVar2 + _DAT_3a300005 + 0x70) = 0;
  }
  if ((int)(0xff - uVar3) < (int)uVar7) {
    uVar7 = 0xff - uVar3;
  }
  (*_DAT_0e8c0005)(7,0,0,uVar3 + uVar7 & 0xff);
  if (uVar7 != 0) {
    FUN_00414d9e(iVar6 * 0xc + 0x5810005,0,_DAT_744c0000,uVar7 & 0xffff);
    if (0xd < DAT_04f50000) {
      (*_DAT_02b00001)(0,0x5870000,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
    *(short *)(&DAT_033d0000 + (uint)DAT_04f50000 * 4) = (short)uVar7;
    *(short *)(&DAT_033d0002 + (uint)DAT_04f50000 * 4) = (short)_DAT_744c0000;
    DAT_04f50000 = DAT_04f50000 + 1;
    iVar2 = iVar6 * 0xe8 + _DAT_050a0000;
    *(short *)(iVar2 + 0x6c) = *(short *)(iVar2 + 0x6c) + (short)uVar7;
  }
  if (0xd < DAT_04f50000) {
    (*_DAT_02b00001)(0,0x21c0000,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  *(undefined2 *)(&DAT_033d0000 + (uint)DAT_04f50000 * 4) = 0;
  *(undefined2 *)(&DAT_033d0002 + (uint)DAT_04f50000 * 4) = 0;
  DAT_04f50000 = DAT_04f50000 + 1;
  return;
}
