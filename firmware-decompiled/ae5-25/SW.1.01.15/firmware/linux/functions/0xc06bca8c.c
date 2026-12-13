// 功能：功能未能确认；可见对 software_udf、xfrm6_beet_make_header 的调用。
// 名称：xfrm6_beet_output
// 地址：0xc06bca8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_beet_output(int param_1,int param_2)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;

  uVar10 = (uint)*(byte *)(param_2 + 0x3c);
  iVar3 = 8 - (uVar10 & 4);
  if (uVar10 == 0) {
    iVar3 = 0;
  }
  iVar11 = *(int *)(param_2 + 0xa8);
  sVar2 = ((short)iVar11 - (short)*(undefined4 *)(param_2 + 0xa4)) -
          ((short)*(undefined4 *)(param_1 + 0xac) + (short)iVar3);
  iVar3 = (uint)*(byte *)(param_2 + 0x38) - iVar3;
  *(short *)(param_2 + 0x98) = sVar2;
  bVar13 = *(short *)(param_1 + 0x5c) != 10;
  sVar7 = sVar2;
  if (bVar13) {
    sVar7 = sVar2 + 8;
  }
  uVar4 = *(int *)(param_2 + 0x54) - iVar3;
  *(uint *)(param_2 + 0x54) = uVar4;
  if (bVar13) {
    *(short *)(param_2 + 0x98) = sVar7;
    sVar2 = sVar7;
  }
  *(short *)(param_2 + 0x9a) = sVar2 + 6;
  *(short *)(param_2 + 0x96) = sVar2 + 0x28;
  if (uVar4 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06bcb2c);
    (*pcVar1)();
  }
  iVar12 = iVar11 + iVar3;
  *(int *)(param_2 + 0xa8) = iVar12;
  xfrm6_beet_make_header(param_2);
  iVar9 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  if (uVar10 != 0) {
    uVar4 = ~uVar10 & 4;
    *(char *)(iVar12 + 1) = (char)((int)uVar10 >> 3);
    *(char *)(iVar12 + 2) = (char)uVar4;
    *(undefined1 *)(iVar11 + iVar3) = *(undefined1 *)(iVar9 + 6);
    if (uVar4 != 0) {
      mmioset((void *)(iVar12 + 4),1,uVar4);
    }
    *(undefined1 *)(iVar9 + 6) = 0x5e;
  }
  uVar5 = *(undefined4 *)(param_1 + 0xa0);
  uVar6 = *(undefined4 *)(param_1 + 0xa4);
  uVar8 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(iVar9 + 0xc) = uVar5;
  *(undefined4 *)(iVar9 + 0x10) = uVar6;
  *(undefined4 *)(iVar9 + 0x14) = uVar8;
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar8 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar9 + 0x1c) = uVar5;
  *(undefined4 *)(iVar9 + 0x20) = uVar6;
  *(undefined4 *)(iVar9 + 0x24) = uVar8;
  return 0;
}
