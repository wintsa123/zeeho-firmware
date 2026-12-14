// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e70a2a、FUN_ram_02e70b2e、FUN_ram_02e687c4、FUN_ram_02e68e96，操作全局量 LAB_ram_02e69bfe，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e69b5e
// 地址：0x2e69b5e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e69b5e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + 0x3880);
  FUN_ram_02e687b2();
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = 3;
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
  FUN_ram_02e70a2a(*(int *)(unaff_gp + 0x3880) + 0x60,3,param_3,param_4,0,0);
  if (*(int *)(iVar3 + 0x94) == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *param_1 != 0;
  }
  do {
    while( true ) {
      if ((*param_1 != 0) || (bVar2 == false)) {
        FUN_ram_02e70b2e(*(int *)(unaff_gp + 0x3880) + 0x60);
        if (bVar2 != false) {
          *param_1 = *param_1 + -1;
        }
        FUN_ram_02e687c4();
        return bVar2;
      }
      *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = 3;
      *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
      FUN_ram_02e68e96();
      FUN_ram_02e696e4(param_1 + 1,iVar3);
      FUN_ram_02e698c2(*(undefined4 *)(unaff_gp + -0x1e674));
      iVar1 = *(int *)(iVar3 + 0x94);
      if (2 < iVar1) break;
LAB_ram_02e69bfe:
      bVar2 = true;
    }
    if (5 < iVar1) {
      if (iVar1 == 6) {
        FUN_ram_02e68ff2();
      }
      goto LAB_ram_02e69bfe;
    }
    bVar2 = false;
  } while( true );
}
