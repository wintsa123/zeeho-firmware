// 功能：功能未能确认；可见对 MPEG2_Fill_Buffer 的调用。
// 名称：MPEG2_Flush_Buffer32
// 地址：0x15c5c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Flush_Buffer32(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xea0);
  *(undefined4 *)(param_1 + 0xe98) = 0;
  iVar3 = iVar4 + -0x20;
  if (iVar3 < 0x19) {
    pbVar2 = *(byte **)(param_1 + 0xe84);
    do {
      if ((byte *)(param_1 + 0xe84) <= pbVar2) {
        MPEG2_Fill_Buffer(param_1);
        pbVar2 = *(byte **)(param_1 + 0xe84);
      }
      *(byte **)(param_1 + 0xe84) = pbVar2 + 1;
      uVar1 = 0x18 - iVar3;
      iVar3 = iVar3 + 8;
      *(uint *)(param_1 + 0xe98) = *(uint *)(param_1 + 0xe98) | (uint)*pbVar2 << (uVar1 & 0xff);
      pbVar2 = pbVar2 + 1;
    } while (iVar3 < 0x19);
    iVar3 = (0x38U - iVar4 & 0xfffffff8) + iVar4 + -0x18;
  }
  *(int *)(param_1 + 0xea0) = iVar3;
  return;
}
