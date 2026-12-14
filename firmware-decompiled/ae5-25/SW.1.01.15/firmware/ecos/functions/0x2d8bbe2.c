// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc519c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8bbe2
// 地址：0x2d8bbe2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8bbe2(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_gp;

  iVar10 = param_1[4];
  iVar9 = param_1[2];
  iVar6 = param_1[1];
  iVar8 = (uint)*(byte *)(iVar10 + 0x2d546) - iVar6;
  while( true ) {
    iVar7 = iVar8 + iVar6;
    if (3 < iVar7) {
      param_1[1] = iVar6;
      bVar3 = *(byte *)(iVar10 + 0x2d54a) >> 6;
      *(byte *)(iVar10 + 0x2d435) = bVar3 & 1;
      bVar4 = *(byte *)(iVar10 + 0x2d54a) >> 5;
      bVar2 = bVar4 & 1;
      *(byte *)(iVar10 + 0x2d436) = bVar2;
      if (((bVar3 & 1) != 0) && ((bVar4 & 1) == 0)) {
        *(byte *)(iVar10 + 0x2d570) = bVar2;
      }
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x2d344);
      iVar6 = *(int *)(unaff_gp + -0x1a38);
      if (iVar6 != 0) {
        *(int *)(unaff_gp + -0x19c0) = iVar6;
        uVar5 = *(undefined4 *)(iVar6 + 0x2c);
        *(undefined4 *)(unaff_gp + -0x19bc) = uVar5;
        FUN_ram_02dc519c(uVar5,7,0,0);
      }
      *(undefined1 *)(iVar10 + 0x2d330) = 0;
      *(undefined1 *)(iVar10 + 0x2d32f) = 0;
      *(undefined1 *)(iVar10 + 0x2d32d) = 0;
      *(undefined1 *)(iVar10 + 0x2d332) = 1;
      return 1;
    }
    if (iVar9 <= iVar6) break;
    puVar1 = (undefined1 *)(*param_1 + iVar6);
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar10 + iVar7 + 0x2d547) = *puVar1;
  }
  *(char *)(iVar10 + 0x2d546) = (char)iVar7;
  return 0;
}
