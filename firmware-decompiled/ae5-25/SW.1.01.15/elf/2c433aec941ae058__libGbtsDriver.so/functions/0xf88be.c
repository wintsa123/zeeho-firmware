// 功能：QCA6125 补丁 0x3323e，将输入信息写入当前 0x14 字节记录，完成时切换读写下标，并把对应状态更新为 3。
// 名称：FUN_000f88be
// 地址：0xf88be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3323e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f88be(int param_1,undefined1 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  iVar4 = _DAT_000333a0;
  iVar3 = _DAT_0003339c;
  puVar7 = (undefined1 *)((uint)*(byte *)(_DAT_000333a0 + 0xe) * 0x14 + _DAT_000333a4);
  if (puVar7[0x12] == '\0') {
    puVar8 = *(undefined1 **)(puVar7 + 8);
    *puVar8 = param_2[4];
    puVar8[1] = param_2[3];
    puVar8[2] = param_2[2];
    puVar8[3] = param_2[1];
    puVar8[4] = *param_2;
    func_0x00055494(puVar7 + 1,puVar8);
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    bVar1 = *(byte *)(iVar3 + 9);
    cVar2 = *(char *)(iVar3 + 0xb);
    puVar8[9] = 0x80;
    puVar8[10] = cVar2 << 3 | bVar1 & 7;
    *(undefined1 **)(puVar7 + 0xc) = puVar8 + 0xb;
  }
  puVar8 = *(undefined1 **)(puVar7 + 0xc);
  if ((*(ushort *)(_DAT_000333a4 + 0x2c) < *(ushort *)(puVar7 + 0x10)) ||
     (*(char *)((uint)*(byte *)(iVar4 + 0xe) * 0x14 + _DAT_000333a4 + 0x12) == *(char *)(iVar3 + 8))
     ) {
    (*(code *)*_DAT_000333d0)(param_1);
    puVar5 = _DAT_000333d8;
    *(short *)(_DAT_000333b0 + 6) = *(short *)(_DAT_000333b0 + 6) + 1;
    (*(code *)*puVar5)(0,_DAT_000333d4,1,0x85);
    func_0x000553f8();
  }
  else {
    *puVar8 = 0;
    (*(code *)*_DAT_000333a8)(puVar8 + 1,param_1);
    puVar7[0x12] = puVar7[0x12] + '\x01';
    *(undefined1 **)(puVar7 + 0xc) = puVar8 + (param_1 + 1U & 0xffff);
    uVar6 = (int)(puVar8 + (param_1 + 1U & 0xffff)) - *(int *)(puVar7 + 8);
    *(short *)(puVar7 + 0x10) = (short)uVar6;
    *puVar7 = 1;
    if (((uVar6 & 0xffff) <= (uint)*(ushort *)(_DAT_000333a4 + 0x2c)) &&
       (*(char *)((uint)*(byte *)(iVar4 + 0xe) * 0x14 + _DAT_000333a4 + 0x12) !=
        *(char *)(iVar3 + 8))) {
      return;
    }
  }
  iVar3 = _DAT_000333a4;
  if (*(byte *)(_DAT_000333a4 + (uint)*(byte *)(iVar4 + 0xf) * 0x14) < 3) {
    bVar1 = *(byte *)(iVar4 + 0xe);
    *(byte *)(iVar4 + 0xf) = bVar1;
    *(byte *)(iVar4 + 0xe) = ~bVar1 & 1;
    *(undefined1 *)(iVar3 + (uint)bVar1 * 0x14) = 3;
    FUN_000f7b16();
  }
  return;
}
