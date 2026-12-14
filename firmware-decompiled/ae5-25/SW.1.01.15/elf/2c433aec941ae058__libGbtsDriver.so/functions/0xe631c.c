// 功能：QCA6125 补丁 0x20c9c，按两段长度之和遍历环形缓冲，跨末尾时回绕，识别连续 0xf0f0、0x0f0f 标记后处理数据并通知已用长度。
// 名称：FUN_000e631c
// 地址：0xe631c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x20c9c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000e631c(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_3c;
  byte *pbStack_24;
  byte *pbStack_1c;

  uVar14 = 0;
  uStack_3c = 0;
  uVar12 = 0;
  uVar8 = param_2 + param_4 & 0xffff;
  puVar9 = (ushort *)*_DAT_00021084;
  if (puVar9 != (ushort *)0x0) {
    puVar13 = (ushort *)(uint)puVar9[3];
    puVar11 = (ushort *)(uint)puVar9[1];
    puVar9 = (ushort *)(uint)*puVar9;
    *(undefined2 *)(_DAT_00021088 + 10) = 0;
    pbStack_24 = param_1;
    pbStack_1c = param_3;
    if (uVar8 != 0) {
      do {
        iVar7 = _DAT_00021080;
        uVar3 = *puVar13;
        if ((uVar3 == _DAT_0002108c) && (uVar14 + 4 <= uVar8)) {
          if (puVar13 + 1 < puVar11) {
            uVar4 = puVar13[1];
          }
          else {
            uVar4 = *puVar9;
          }
          if (uVar4 != _DAT_00021090) goto LAB_00020daa;
          uVar10 = uStack_3c + 1;
          if (uVar10 < param_2) {
            *pbStack_24 = *(byte *)(_DAT_00021080 + uVar12);
            uVar12 = uVar12 + 1 & 0xff;
            pbStack_24[1] = *(byte *)(iVar7 + uVar12);
            pbStack_24 = pbStack_24 + 2;
            uVar12 = uVar12 + 1 & 0xff;
          }
          else if (uVar10 == param_2) {
            if (pbStack_1c == (byte *)0x0) {
LAB_00020d74:
              (*(code *)*_DAT_00021094)(0,0x1c6,1,0x85);
              func_0x000553f8();
            }
            else {
              *pbStack_24 = *(byte *)(_DAT_00021080 + uVar12);
              pbStack_24 = pbStack_24 + 1;
              uVar10 = uVar12 + 1 & 0xff;
              uVar12 = uVar10 + 1 & 0xff;
              *pbStack_1c = *(byte *)(iVar7 + uVar10);
              pbStack_1c = pbStack_1c + 1;
            }
          }
          else {
            if ((pbStack_1c == (byte *)0x0) || (uVar8 <= uVar10)) goto LAB_00020d74;
            *pbStack_1c = *(byte *)(_DAT_00021080 + uVar12);
            uVar12 = uVar12 + 1 & 0xff;
            pbStack_1c[1] = *(byte *)(iVar7 + uVar12);
            pbStack_1c = pbStack_1c + 2;
            uVar12 = uVar12 + 1 & 0xff;
          }
          uStack_3c = uStack_3c + 2 & 0xffff;
          puVar13 = puVar13 + 1;
          *(short *)(_DAT_00021088 + 10) = *(short *)(_DAT_00021088 + 10) + 1;
          uVar14 = uVar14 + 4 & 0xffff;
          if (puVar11 <= puVar13) {
            puVar13 = puVar9;
          }
        }
        else {
LAB_00020daa:
          bVar15 = uVar14 + 1 != uVar8;
          bVar5 = (byte)uVar3;
          uVar10 = uStack_3c + 1;
          bVar6 = (byte)(uVar3 >> 8);
          pbVar2 = pbStack_1c;
          if (uVar10 < param_2) {
            pbVar1 = (byte *)(_DAT_00021080 + uVar12);
            uVar12 = uVar12 + 1 & 0xff;
            *pbStack_24 = *pbVar1 ^ bVar5;
            pbVar1 = pbStack_24 + 1;
            if (bVar15) {
              pbVar2 = (byte *)(iVar7 + uVar12);
              uVar12 = uVar12 + 1 & 0xff;
              pbStack_24[1] = *pbVar2 ^ bVar6;
              pbStack_24 = pbStack_24 + 2;
              goto LAB_00020ea0;
            }
          }
          else if (uVar10 == param_2) {
            pbVar1 = (byte *)(_DAT_00021080 + uVar12);
            uVar12 = uVar12 + 1 & 0xff;
            *pbStack_24 = *pbVar1 ^ bVar5;
            pbStack_24 = pbStack_24 + 1;
            pbVar1 = pbStack_24;
            if (bVar15) {
              if (pbStack_1c != (byte *)0x0) {
                pbVar2 = (byte *)(iVar7 + uVar12);
                uVar12 = uVar12 + 1 & 0xff;
                *pbStack_1c = *pbVar2 ^ bVar6;
                pbStack_1c = pbStack_1c + 1;
              }
              goto LAB_00020ea0;
            }
          }
          else {
            pbVar1 = pbStack_24;
            if ((pbStack_1c == (byte *)0x0) || (uVar8 < uVar10)) {
              (*(code *)*_DAT_00021094)(0,0x208,1,0x85);
              func_0x000553f8();
              if (bVar15) goto LAB_00020ea0;
            }
            else {
              pbVar2 = (byte *)(_DAT_00021080 + uVar12);
              uVar12 = uVar12 + 1 & 0xff;
              *pbStack_1c = *pbVar2 ^ bVar5;
              pbVar2 = pbStack_1c + 1;
              if (bVar15) {
                pbVar2 = (byte *)(iVar7 + uVar12);
                uVar12 = uVar12 + 1 & 0xff;
                pbStack_1c[1] = *pbVar2 ^ bVar6;
                pbStack_1c = pbStack_1c + 2;
LAB_00020ea0:
                uVar10 = uStack_3c + 2;
                pbVar1 = pbStack_24;
                pbVar2 = pbStack_1c;
              }
            }
          }
          pbStack_1c = pbVar2;
          pbStack_24 = pbVar1;
          uStack_3c = uVar10 & 0xffff;
          uVar14 = uVar14 + 2 & 0xffff;
        }
        puVar13 = puVar13 + 1;
        if (puVar11 <= puVar13) {
          puVar13 = puVar9;
        }
      } while (uVar14 < uVar8);
    }
  }
  (*(code *)*_DAT_00021098)(uVar8);
  return uStack_3c;
}
