// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e69a7e、FUN_ram_02e69a72、FUN_ram_02e69a8c、FUN_ram_02e687c4，操作全局量 LAB_ram_02e69dd6、LAB_ram_02e69ddc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69da0
// 地址：0x2e69da0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e69da0(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + 0x3880);
  FUN_ram_02e687b2();
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
    if (iVar2 == 2) {
      FUN_ram_02e69a7e(iVar3 + 0x1c,*(undefined4 *)(param_1 + 0x10));
    }
  }
  iVar2 = 1;
LAB_ram_02e69dd6:
  if (*param_1 == '\0') {
    if (iVar2 == 0) {
LAB_ram_02e69ddc:
      iVar2 = *(int *)(param_1 + 0xc);
      if ((iVar2 != 0) && (*(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1, iVar2 == 1)) {
        FUN_ram_02e69a72();
      }
      if (*(int *)(param_1 + 0xc) == 2) {
        FUN_ram_02e69a8c(iVar3 + 0x1c);
      }
      iVar2 = 0;
    }
    else {
      *param_1 = '\x01';
      *(int *)(param_1 + 4) = iVar3;
    }
    FUN_ram_02e687c4();
    return iVar2;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = 1;
    *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
    FUN_ram_02e68e96();
    FUN_ram_02e696e4(param_1 + 8,iVar3);
    if (*(int *)(param_1 + 0xc) == 1) {
      FUN_ram_02e69a54(*(int *)(param_1 + 4) + 0x1c,iVar3);
    }
    FUN_ram_02e698c2(*(undefined4 *)(unaff_gp + -0x1e674));
    iVar1 = *(int *)(iVar3 + 0x94);
    if (3 < iVar1) goto code_r0x02e69e44;
    goto LAB_ram_02e69e52;
  }
  goto LAB_ram_02e69ddc;
code_r0x02e69e44:
  iVar2 = 0;
  if (5 < iVar1) {
    if (iVar1 == 6) {
      FUN_ram_02e68ff2();
    }
LAB_ram_02e69e52:
    iVar2 = 1;
  }
  goto LAB_ram_02e69dd6;
}
