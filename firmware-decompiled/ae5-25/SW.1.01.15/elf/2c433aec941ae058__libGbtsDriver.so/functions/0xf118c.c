// 功能：QCA6125 补丁 0x2bb0c，把当前记录首字节分解为高两位与低六位，更新共享上下文并通过 0x10eac 槽提交结果。
// 名称：FUN_000f118c
// 地址：0xf118c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2bb0c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f118c(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;

  iVar4 = _DAT_0002bd58;
  pbVar9 = *(byte **)(_DAT_0002bd4c + 0x7c);
  uVar12 = 0;
  *_DAT_0002bd50 = *pbVar9 >> 6;
  pbVar1 = _DAT_0002bd54;
  *_DAT_0002bd54 = 1;
  if ((*pbVar9 & 0x3f) != 0) {
    *pbVar1 = (*pbVar9 & 0x3f) + 1;
    pbVar1 = _DAT_0002bd50;
    _DAT_0002bd50[1] = pbVar9[1];
    pbVar11 = pbVar9 + 2;
    if ((pbVar9[1] & 1) == 0) {
      *(undefined1 *)(_DAT_0002bd00 + 8) = 0xff;
    }
    else {
      *(byte **)(pbVar1 + 4) = pbVar11;
      pbVar11 = pbVar9 + 8;
      uVar12 = 6;
    }
    if ((int)((uint)pbVar9[1] << 0x1e) < 0) {
      *(byte **)(pbVar1 + 8) = pbVar11;
      pbVar11 = pbVar11 + 6;
      uVar12 = uVar12 + 6;
    }
    if ((int)((uint)pbVar9[1] << 0x1d) < 0) {
      bVar2 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar12 = uVar12 + 1;
      pbVar1[0xc] = bVar2;
    }
    pbVar3 = _DAT_0002bd50;
    if ((int)((uint)pbVar9[1] << 0x1c) < 0) {
      _DAT_0002bd50[0xd] = *pbVar11;
      pbVar10 = pbVar11 + 1;
      pbVar11 = pbVar11 + 2;
      uVar12 = uVar12 + 2;
      pbVar3[0xe] = *pbVar10;
    }
    pbVar3 = _DAT_0002bd50;
    pbVar10 = _DAT_0002bd50 + 0x10;
    pbVar13 = _DAT_0002bd50 + 0x40;
    if ((int)((uint)pbVar9[1] * 0x8000000) < 0) {
      *(undefined1 *)(iVar4 + 8) = 1;
      iVar7 = _DAT_0002bd60;
      pbVar1[0x18] = *pbVar11 & 0x3f;
      pbVar1[0x19] = (byte)((*pbVar11 & 0x7f) >> 6);
      pbVar1[0x1a] = *pbVar11 >> 7;
      *(ushort *)(pbVar1 + 0x1c) = (ushort)pbVar11[1] + (pbVar11[2] & 0x1f) * 0x100;
      iVar6 = _DAT_0002bd5c;
      bVar2 = *(byte *)(_DAT_0002bd5c + (uint)(pbVar11[2] >> 5));
      *(byte *)(iVar7 + 4) = bVar2;
      pbVar3[0x50] = bVar2;
      pbVar1[0x1b] = *(byte *)(iVar6 + (uint)(pbVar11[2] >> 5));
      (*(code *)*_DAT_0002bd64)(*_DAT_0002bd1c,pbVar10);
      FUN_000f1080(_DAT_0002bd68,_DAT_0002bd60,pbVar10);
      pbVar11 = pbVar11 + 3;
      uVar12 = uVar12 + 3;
    }
    iVar6 = _DAT_0002bd6c;
    if ((int)((uint)*(byte *)(*(int *)(_DAT_0002bd4c + 0x7c) + 1) << 0x1a) < 0) {
      *(undefined1 *)(_DAT_0002bd6c + 4) = 1;
      puVar5 = _DAT_0002bd64;
      *(byte **)(_DAT_0002bd70 + 0xc) = pbVar11;
      bVar2 = *_DAT_0002bd1c;
      *pbVar13 = bVar2;
      (*(code *)*puVar5)(bVar2,pbVar10);
      *(ushort *)(_DAT_0002bd70 + 0x10) = (ushort)*pbVar11 + (pbVar11[1] & 0x1f) * 0x100;
      *(char *)(_DAT_0002bd70 + 0x1a) = (char)((pbVar11[1] & 0x3f) >> 5);
      pbVar1 = pbVar11 + 2;
      pbVar11 = pbVar11 + 0x12;
      *(undefined2 *)(_DAT_0002bd70 + 0x12) = *(undefined2 *)pbVar1;
      uVar12 = uVar12 + 0x12;
      *(byte *)(iVar6 + 3) = *_DAT_0002bd1c;
    }
    if ((int)((uint)*(byte *)(*(int *)(_DAT_0002bd4c + 0x7c) + 1) << 0x19) < 0) {
      bVar2 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar12 = uVar12 + 1;
      pbVar3[0x51] = bVar2;
    }
    puVar5 = _DAT_0002bd74;
    if (uVar12 + 2 < (uint)*_DAT_0002bd54) {
      iVar6 = (*_DAT_0002bd54 - uVar12) + -2;
      *_DAT_0002bd74 = pbVar11;
      *(char *)(puVar5 + 1) = (char)iVar6;
      uVar12 = iVar6 + uVar12 & 0xff;
    }
    *_DAT_0002bd78 = (char)uVar12;
  }
  iVar6 = _DAT_0002bcf0;
  if ((*_DAT_0002bd44 == '\0') &&
     (((iVar7 = *(int *)(_DAT_0002bd7c + 0xc), iVar7 == _DAT_0002bd80 || (iVar7 == _DAT_0002bd84))
      || (iVar7 == _DAT_0002bd88)))) {
    if (*(char *)(iVar4 + 8) == '\x01') {
      uVar8 = *(undefined4 *)(_DAT_0002bd50 + 0x10);
      *(undefined4 *)(_DAT_0002bcf0 + 0x14) = *(undefined4 *)(_DAT_0002bd50 + 0x14);
      *(undefined4 *)(iVar6 + 0x10) = uVar8;
      return;
    }
    (*(code *)*_DAT_0002bd64)(*_DAT_0002bd1c,_DAT_0002bd8c);
  }
  return;
}
