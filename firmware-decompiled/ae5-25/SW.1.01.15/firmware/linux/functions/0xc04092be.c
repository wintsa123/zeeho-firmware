// 功能：修正 PV 跳转表：解析表头中的偏移与页表基址，遍历每个补丁项并按分支类型改写指令编码
// 名称：__fixup_a_pv_table
// 地址：0xc04092be
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fixup_a_pv_table(void)

{
  ushort uVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  int *piVar3;
  int *unaff_r5;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;

  iVar2 = *(int *)((int)&DAT_c0803a88 + in_r3);
  uVar4 = *(uint *)((int)&DAT_c0803a84 + in_r3) >> 0x18;
  if (iVar2 == -1) {
    iVar2 = 0x200000;
  }
  uVar5 = uVar4 << 0x18;
  if (uVar4 != 0) {
    uVar5 = LZCOUNT(uVar5);
    uVar4 = uVar4 << uVar5 & 0xffffff7f;
    if ((uVar5 & 1) != 0) {
      uVar4 = uVar4 | 0x80;
    }
    uVar5 = uVar4 | (uVar5 >> 1) << 0xc | 0x4000;
  }
  while (unaff_r4 < unaff_r5) {
    piVar3 = unaff_r4 + 1;
    puVar6 = (ushort *)(*unaff_r4 + in_r3);
    bVar7 = (puVar6[1] & 0x4000) != 0;
    if (bVar7) {
      uVar1 = (ushort)uVar5;
    }
    else {
      uVar1 = (ushort)iVar2;
    }
    puVar6[1] = puVar6[1] & 0x8f00 | uVar1;
    unaff_r4 = piVar3;
    if (!bVar7) {
      *puVar6 = *puVar6 & 0xffdf | (ushort)((uint)iVar2 >> 0x10);
    }
  }
  return;
}
