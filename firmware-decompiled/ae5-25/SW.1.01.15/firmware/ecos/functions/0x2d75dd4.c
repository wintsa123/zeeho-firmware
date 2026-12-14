// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d73c02、FUN_ram_02e6bdf8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d75dd4
// 地址：0x2d75dd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75dd4(void)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int unaff_gp;

  iVar8 = *(int *)(unaff_gp + -0x1cd4);
  if (iVar8 == 0) {
    uVar6 = 0x144;
  }
  else {
    if (*(int *)(iVar8 + 0xe8) != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x14a,"_CDDA_generate_shuffle_array");
      FUN_ram_02e6869e("[fn_name]:[%s], [line]: %d, shuffle array already exist.\n",
                       "_CDDA_generate_shuffle_array",0x14b);
      return 0xffffffff;
    }
    iVar7 = (uint)*(ushort *)(*(int *)(iVar8 + 0x30) + 0xc) -
            (uint)*(ushort *)(*(int *)(iVar8 + 0x30) + 10);
    iVar11 = iVar7 + 1;
    uVar6 = FUN_ram_02d73c02(iVar8,iVar11 * 4);
    *(undefined4 *)(iVar8 + 0xe8) = uVar6;
    iVar8 = *(int *)(unaff_gp + -0x1cd4);
    puVar2 = *(uint **)(iVar8 + 0xe8);
    if (puVar2 != (uint *)0x0) {
      *(undefined4 *)(iVar8 + 0xec) = 0;
      uVar1 = *(ushort *)(*(int *)(iVar8 + 0x30) + 0xc);
      for (uVar5 = (uint)*(ushort *)(*(int *)(iVar8 + 0x30) + 10); (int)uVar5 <= (int)(uint)uVar1;
          uVar5 = uVar5 + 1) {
        *puVar2 = uVar5;
        puVar2 = puVar2 + 1;
      }
      iVar8 = 3;
      do {
        iVar9 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xe8);
        puVar12 = (undefined4 *)(iVar9 + iVar7 * 4);
        for (iVar10 = iVar11; iVar10 != 0; iVar10 = iVar10 + -1) {
          iVar3 = FUN_ram_02e6bdf8();
          puVar4 = (undefined4 *)(iVar9 + (iVar3 % iVar10) * 4);
          uVar6 = *puVar12;
          *puVar12 = *puVar4;
          puVar12 = puVar12 + -1;
          *puVar4 = uVar6;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return 0;
    }
    uVar6 = 0x154;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",uVar6,"_CDDA_generate_shuffle_array");
  return 0xffffffff;
}
