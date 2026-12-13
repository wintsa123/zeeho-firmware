// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00087924
// 地址：0x87924
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00087924(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte *pbVar8;
  byte *pbVar7;
  int iVar9;
  uint uVar10;

  iVar9 = *(int *)(param_1 + 0x80);
  pbVar6 = (byte *)**(undefined4 **)(param_1 + 0x15c);
  uVar10 = *(uint *)(param_1 + 0x11c);
  if (iVar9 != 0) {
    pbVar8 = pbVar6;
    puVar5 = *(ushort **)(param_1 + 0x154);
    do {
      pbVar7 = pbVar8 + 1;
      bVar3 = *pbVar8;
      uVar4 = (uint)bVar3;
      if (uVar4 == uVar10) {
        puVar5[3] = 0xf000;
      }
      else {
        puVar5[3] = 0xff;
        bVar1 = (&DAT_000a6dd8)[(uVar4 & 0x1f) >> 2];
        bVar2 = (&DAT_000a6dd4)[uVar4 & 3];
        puVar5[2] = (ushort)(byte)(&DAT_000a6dd8)[bVar3 >> 5];
        puVar5[1] = (ushort)bVar1;
        *puVar5 = (ushort)bVar2;
      }
      pbVar8 = pbVar7;
      puVar5 = puVar5 + 4;
    } while (pbVar6 + iVar9 != pbVar7);
  }
  return;
}
