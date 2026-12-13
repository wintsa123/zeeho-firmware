// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010c3c0
// 地址：0x10c3c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010c4d2) */
/* WARNING: Removing unreachable block (ram,0x0010c5a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010c3c0(int param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  cVar1 = *(char *)(param_1 + 0x14);
  cVar2 = *(char *)(param_1 + 4);
  iVar7 = (int)cVar2;
  uVar4 = (*(code *)0x13215)(*(undefined1 *)(param_1 + 0x12),0);
  if (cVar1 == 'E') {
    uVar3 = *(undefined1 *)(iVar7 * 0x7c + DAT_00057954 + 6);
    iVar5 = iVar7 * 0xe8;
    (*(code *)s_CsrTransportBcspStop_00013310._16_4_)
              (*(undefined4 *)(iVar5 + _DAT_00000188 + 0x70),*(undefined4 *)(_DAT_00000ae4 + 0x10));
    (*(code *)0x72646441)(*(undefined4 *)(iVar5 + _DAT_00000188 + 0x70),_DAT_00000ae4);
    *(undefined2 *)(iVar5 + _DAT_00000188 + 0x6c) = 0;
  }
  else {
    uVar3 = *(undefined1 *)(iVar7 * 0x7c + DAT_00057954 + 0x40);
    (*(code *)0x5f726576)(param_1);
    *(undefined4 *)(iVar7 * 0x7c + DAT_00057954 + 0x34) = 0;
  }
  if ((uVar4 < 4) || (iVar5 = FUN_000e6756(), iVar5 == 1)) {
    uVar8 = 0;
  }
  else {
    iVar5 = iVar7 * 0xe8 + _DAT_00000188;
    iVar9 = (int)(short)(*(short *)(iVar5 + 0x68) - *(short *)(iVar5 + 0x6c));
    DAT_00000509 = 8;
    _DAT_000004e0 = 0;
    DAT_00000515 = *(byte *)(iVar5 + 0xb8);
    _DAT_000004f8 = uVar4 + 0x10d & 0xfffffff;
    DAT_00000516 = *(byte *)(iVar5 + 0x60) & 0xd0;
    if (cVar1 == 'F') {
      DAT_00000517 = 1;
    }
    _DAT_000004ec = "g_start";
    DAT_00000514 = uVar3;
    DAT_00000538 = cVar2;
    (*(code *)0)(0x2f);
    iVar5 = FUN_00116896(DAT_00000516);
    if ((cVar1 == 'E') && (DAT_00057450 != 0)) {
      uVar3 = FUN_0010c232(iVar7,iVar5,2);
      *(undefined1 *)(iVar7 * 0x7c + DAT_00057954 + 0x70) = uVar3;
    }
    uVar4 = (uint)*(byte *)(iVar7 * 0x7c + DAT_00057954 + 0x70) + iVar5 & 0xff;
    if (((int)(0xff - uVar4) < iVar9) ||
       ((1 < *(byte *)(iVar7 * 0xe8 + _DAT_00000188 + 0xb8) &&
        ((0xe92 < uVar4 || ((int)(0xe92 - uVar4) < iVar9)))))) {
      DAT_00000516 = DAT_00000516 | 0x10;
      if (DAT_00000515 < 2) {
        uVar8 = 0x10;
      }
      else {
        uVar8 = 0x40;
      }
      if (DAT_00000515 < 3) {
        uVar6 = FUN_0010b438(cVar2,0xff,0);
        FUN_0010b314(iVar7,0x46,0x10d,uVar8,uVar6);
      }
      else {
        uVar6 = FUN_0010b438(cVar2,0xe92,0);
        FUN_0010b314(iVar7,0x46,0x10d,uVar8,uVar6);
      }
    }
    (*(code *)0x1137)(0x1a,0xe,1);
    uVar8 = 1;
  }
  return uVar8;
}
