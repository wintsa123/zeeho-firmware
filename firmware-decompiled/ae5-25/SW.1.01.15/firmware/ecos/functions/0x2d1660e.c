// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e379b0，使用字符串 "AlphaBlend"，并访问全局量 DAT_ram_02e75b3c，根据条件分支处理。
// 名称：FUN_ram_02d1660e
// 地址：0x2d1660e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1660e(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  char *local_88 [3];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined *local_6c [4];
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *local_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;

  local_6c[0] = &DAT_ram_02e75b3c;
  local_6c[1] = &DAT_ram_02e75b40;
  local_6c[2] = &DAT_ram_02e75b44;
  local_6c[3] = &DAT_ram_02e75b48;
  puStack_5c = &DAT_ram_02e75b4c;
  puStack_58 = &DAT_ram_02e75b50;
  puStack_54 = &DAT_ram_02e75b54;
  local_88[0] = "AlphaBlend";
  local_88[1] = "Transparent";
  local_88[2] = "Opacity";
  local_50 = &DAT_ram_02eb4c64;
  puStack_4c = &DAT_ram_02eb4c88;
  puStack_48 = &DAT_ram_02e75b78;
  puStack_44 = &DAT_ram_02eb4c70;
  puStack_40 = &DAT_ram_02eb4c7c;
  puStack_3c = &DAT_ram_02eb4c94;
  puStack_38 = &DAT_ram_02e75b80;
  puStack_34 = &DAT_ram_02e75b88;
  iVar2 = 0;
  do {
    FUN_ram_02e6869e("\nDMIX%d Layer setting\n",iVar2);
    iVar3 = 6;
    do {
      if ((iVar2 != 2) || (iVar3 < 2)) {
        local_7c = iVar2;
        local_78 = iVar3;
        FUN_ram_02e379b0(&local_7c);
        if (local_78 == 0) {
          if ((iVar2 == 2) && (local_70 == 0)) {
            puVar1 = &DAT_ram_02e75ad8;
          }
          else {
            puVar1 = local_6c[local_70 + 7];
          }
          FUN_ram_02e6869e("DMIX%d, Layer %s, InSel %s\n",local_7c,local_6c[0],puVar1);
        }
        else {
          if ((iVar2 == 2) && (local_70 == 0)) {
            puVar1 = &DAT_ram_02e75ad8;
          }
          else {
            puVar1 = local_6c[local_70 + 7];
          }
          FUN_ram_02e6869e("DMIX%d, Layer %s, LayerMode %11s, InSel %s\n",local_7c,
                           local_6c[local_78],local_88[local_74],puVar1);
        }
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  return 0;
}
