// 功能：QCA6125 补丁 0x2ad78，按共享标志保存和调整多组寄存器及状态，末尾更新 0xc6 和 0xc7 两个字节。
// 名称：FUN_000f03f8
// 地址：0xf03f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2ad78 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f03f8(void)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  int iStack_38;
  ushort uStack_34;
  ushort *puStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];

  puStack_30 = _DAT_0002af84;
  uVar10 = 0;
  if ((int)((uint)*_DAT_0002af84 << 0x12) < 0) {
    (*(code *)*_DAT_0002af88)(auStack_28);
    uVar10 = *(undefined1 *)(_DAT_0002af8c + 0x14);
  }
  *(undefined4 *)(_DAT_0002af94 + 0x20) = *(undefined4 *)(_DAT_0002af90 + 8);
  (*(code *)*_DAT_0002af98)(0);
  if (*_DAT_0002af9c == '\x01') {
    *(uint *)(_DAT_0002afa0 + 0x3c) = *(uint *)(_DAT_0002afa0 + 0x3c) | 0x80;
  }
  iVar3 = _DAT_0002afa8;
  iVar9 = _DAT_0002af0c;
  uVar6 = (uint)*_DAT_0002afa4;
  iVar8 = uVar6 * 0xc + _DAT_0002afa8;
  *(char *)(iVar8 + 6) = (char)*(undefined4 *)(_DAT_0002af0c + 4);
  *(char *)(iVar8 + 7) = (char)*(undefined4 *)(iVar9 + 8);
  piVar4 = _DAT_0002afb0;
  *(char *)(iVar8 + 8) = (char)*(undefined4 *)(_DAT_0002afac + 0x28);
  iVar9 = *piVar4;
  *(int *)(iVar3 + uVar6 * 0xc) = iVar9;
  *(uint *)(_DAT_0002afb8 + uVar6 * 4) = *(uint *)(_DAT_0002afb4 + 0x24) & 0xfffffff;
  if ((iVar9 == *_DAT_0002afbc) || (iVar9 == *_DAT_0002afc0)) {
    uVar7 = 0xffff;
  }
  else {
    uVar7 = (undefined2)*_DAT_0002afc4;
  }
  *(undefined2 *)(iVar8 + 4) = uVar7;
  pbVar2 = _DAT_0002afa4;
  *_DAT_0002afa4 = (byte)(uVar6 + 1);
  if (9 < (uVar6 + 1 & 0xff)) {
    *pbVar2 = 0;
  }
  iVar8 = _DAT_0002afcc;
  iVar3 = _DAT_0002afc8;
  iVar9 = _DAT_0002af0c;
  uVar6 = *(uint *)(_DAT_0002af0c + 8) & *(uint *)(_DAT_0002af0c + 4);
  pcVar1 = _DAT_0002af00;
  while (_DAT_0002af00 = pcVar1, (uVar6 & 0xffffff7f) != 0) {
    if (((*(int *)(iVar9 + 8) << 0x1e < 0) && (*_DAT_0002aefc == '\x01')) && (*pcVar1 == '\x01')) {
      *(undefined4 *)(iVar9 + 8) = 2;
      *(undefined4 *)(_DAT_0002af10 + 4) = 0xfd;
      *(undefined4 *)(_DAT_0002af04 + 0x3c) = 0;
      *pcVar1 = '\0';
      if (((*piVar4 == *_DAT_0002afd0) &&
          ((*(char *)(iVar3 + 9) != *(char *)(iVar8 + 9) ||
           (*(int *)(_DAT_0002afd4 + 4) != *(int *)(_DAT_0002af28 + 4))))) && (*_DAT_0002afd8 == 1))
      {
        *(undefined4 *)(iVar9 + 0x10) = 0x960;
        *(undefined4 *)(iVar9 + 8) = 2;
        *(undefined4 *)(_DAT_0002af10 + 4) = 2;
      }
    }
    else {
      (*(code *)*piVar4)();
    }
    pcVar1 = _DAT_0002af00;
    uVar6 = *(uint *)(iVar9 + 8) & *(uint *)(iVar9 + 4);
  }
  if (*_DAT_0002af9c == '\x01') {
    *(uint *)(_DAT_0002afa0 + 0x3c) = *(uint *)(_DAT_0002afa0 + 0x3c) & 0xffffff7f;
  }
  if ((int)((*(uint *)(iVar9 + 8) & *(uint *)(iVar9 + 4)) << 0x18) < 0) {
    (*(code *)*_DAT_0002afdc)();
  }
  (*(code *)*_DAT_0002afe0)(0);
  (*(code *)*_DAT_0002af98)(1);
  if ((int)((uint)*puStack_30 << 0x12) < 0) {
    (*(code *)*_DAT_0002af88)();
    (*(code *)*_DAT_0002af74)(auStack_20,auStack_28,&iStack_38);
    uVar6 = _DAT_0002af78 * iStack_38 + (uint)uStack_34;
    *_DAT_0002afe4 = *_DAT_0002afe4 + uVar6;
    if (*_DAT_0002b3e8 < uVar6) {
      *_DAT_0002b3e8 = uVar6;
      puVar5 = _DAT_0002b3f4;
      *_DAT_0002b3ec = uVar10;
      *puVar5 = *(undefined1 *)(_DAT_0002b3f0 + 0x14);
    }
  }
  return;
}
