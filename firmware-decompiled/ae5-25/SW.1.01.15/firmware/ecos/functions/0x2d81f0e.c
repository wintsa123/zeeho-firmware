// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7e4ba、FUN_ram_02d1aff2、FUN_ram_02d1adfc、FUN_ram_02d7e1a2，使用字符串 " SET_DATASRC_SOURCE_END _%d_ "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d81f0e
// 地址：0x2d81f0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d81f0e(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar3 = param_1[0x43];
  param_1[1] = 0;
  param_1[2] = 0;
  while (iVar4 = *(int *)(iVar3 + 0x94), iVar4 == 0) {
    if ((*(uint *)(iVar3 + 0x30) & 1) != 0) {
      FUN_ram_02e6869e("\n SET_DATASRC_SOURCE_END _%d_ \n\n",0xbe);
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 2;
    }
    FUN_ram_02d7e4ba(iVar3);
    *(undefined1 *)(param_1 + 0x38) = 2;
    *(undefined4 *)(unaff_gp + -0x1e1d4) = 0xc5;
    FUN_ram_02d1aff2(1);
    FUN_ram_02d1adfc(*(undefined4 *)(iVar3 + 0x14),0xffffffff);
    *(undefined1 *)(param_1 + 0x38) = 3;
    *(undefined4 *)(unaff_gp + -0x1e1d4) = 0xcb;
    iVar4 = *(int *)(iVar3 + 0x94);
    iVar1 = FUN_ram_02d7e1a2(1,param_1);
    if ((iVar1 != 0) || (iVar4 != 0)) break;
  }
  iVar2 = *(int *)(iVar3 + 0x98);
  param_1[1] = 0;
  param_1[2] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x94);
  *param_1 = iVar2;
  *(int *)(iVar3 + 0x94) = iVar1 - iVar4;
  *(int *)(iVar3 + 0x98) = iVar4 + iVar2;
  return 1;
}
