// 功能：功能未能确认；按位宽生成掩码并选择源数据宽度，按位偏移拆分字段。调用方含 0x802e284。
// 名称：FUN_0802eab4
// 地址：0x802eab4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802eab4(uint *param_1,undefined4 param_2,int param_3,uint param_4,ushort param_5,
                 char param_6,undefined1 *param_7)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;

  uVar7 = (uint)param_5;
  uVar10 = 0xffffffff >> (0x20 - uVar7 & 0xff);
  if (uVar7 < 9) {
    uVar8 = (uint)(byte)*param_1;
  }
  else if (uVar7 < 0x11) {
    uVar8 = (uint)(ushort)*param_1;
  }
  else {
    uVar8 = *param_1;
  }
  uVar8 = uVar8 & uVar10;
  if (param_6 == '\0') {
    uVar10 = param_4 & 7;
    iVar6 = param_3 + (param_4 >> 3);
    *(byte *)(param_3 + (param_4 >> 3)) =
         ((byte)(0xff >> (8 - uVar10 & 0xff)) | (byte)(0xff << (uVar7 + uVar10 & 0xff))) &
         *(byte *)(param_3 + (param_4 >> 3)) | (byte)((uVar8 & 0xff) << uVar10);
    if (8 < uVar7 + uVar10) {
      uVar7 = (uVar10 - 8) + uVar7 & 0xffff;
      uVar8 = uVar8 >> (8 - uVar10 & 0xff);
      if (uVar7 != 0) {
        do {
          if (uVar7 < 9) {
            *(byte *)(iVar6 + -1) =
                 *(byte *)(iVar6 + -1) & (byte)(0xff << (uVar7 & 0xff)) | (byte)uVar8;
            uVar8 = uVar8 >> (uVar7 & 0xff);
            uVar7 = uVar7 & 0xff00;
            if (uVar7 == 0) {
              return;
            }
          }
          else {
            *(byte *)(iVar6 + -1) = (byte)uVar8;
            uVar8 = uVar8 >> 8;
            uVar7 = uVar7 - 8 & 0xffff;
          }
          iVar6 = iVar6 + -1;
        } while( true );
      }
    }
  }
  else if (param_6 == '\x01') {
    pbVar9 = (byte *)(param_3 + (param_4 >> 3));
    uVar1 = 0;
    pbVar2 = pbVar9 + 4;
    do {
      pbVar3 = pbVar2;
      pbVar2 = pbVar3 + -1;
      uVar1 = (uint)*pbVar2 | uVar1 << 8;
    } while (pbVar2 != pbVar9);
    param_4 = param_4 & 7;
    uVar4 = uVar1 & ~(uVar10 << param_4) | uVar8 << param_4;
    *param_7 = uVar4 != uVar1;
    pbVar2 = pbVar9 + -1;
    do {
      pbVar2 = pbVar2 + 1;
      *pbVar2 = (byte)uVar4;
      uVar4 = uVar4 >> 8;
    } while (pbVar3 + 2 != pbVar2);
    uVar1 = 0x20 - param_4 & 0xff;
    if (uVar1 < uVar7) {
      uVar7 = (uint)pbVar9[4] & ~(uVar10 >> uVar1) | uVar8 >> uVar1;
      uVar5 = 1;
      if (pbVar9[4] == uVar7) {
        uVar5 = *param_7;
      }
      *param_7 = uVar5;
      pbVar9[4] = (byte)uVar7;
    }
  }
  return;
}
