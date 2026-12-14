// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e69366、FUN_ram_02e69866、FUN_ram_02e6958c、FUN_ram_02d10c3a、FUN_ram_02e687b2，操作全局量 LAB_ram_02e698d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e698c2
// 地址：0x2e698c2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e698c2(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (param_1 != 0) goto LAB_ram_02e698d4;
  while( true ) {
    if (*(int *)(unaff_gp + 0x37d4) != 0) {
      FUN_ram_02e69366();
    }
LAB_ram_02e698d4:
    iVar3 = *(int *)(unaff_gp + 0x3880);
    FUN_ram_02e69866(iVar3);
    if ((*(int *)(iVar3 + 0x4c) != 0) || (*(int *)(unaff_gp + 0x387c) != 0)) {
      iVar2 = FUN_ram_02e6958c(unaff_gp + 0x37f8);
      if (iVar3 != iVar2) {
        *(int *)(unaff_gp + 0x37f4) = *(int *)(unaff_gp + 0x37f4) + 1;
        FUN_ram_02e69866();
        *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(unaff_gp + 0x37ec);
        FUN_ram_02d10c3a(iVar2 + 0xc,iVar3 + 0xc);
        *(int *)(unaff_gp + 0x3880) = iVar3;
        *(undefined4 *)(unaff_gp + 0x37ec) = *(undefined4 *)(iVar3 + 0x28);
      }
      *(undefined4 *)(unaff_gp + 0x387c) = 0;
    }
    if (param_1 != 0) break;
    if ((*(int *)(iVar3 + 0x34) == 0) && (*(int *)(iVar3 + 0x38) != 0)) {
      *(undefined4 *)(iVar3 + 0x38) = 0;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    *(undefined4 *)(unaff_gp + -0x1e674) = 0;
    if (*(int *)(unaff_gp + 0x37d4) == 0) {
      if (bVar1) {
        (**(code **)(unaff_gp + -0x1e678))
                  (*(undefined4 *)(iVar3 + 0x3c),*(code **)(unaff_gp + -0x1e678));
        return;
      }
      return;
    }
    FUN_ram_02e687b2();
  }
  *(int *)(unaff_gp + -0x1e674) = param_1;
  return;
}
