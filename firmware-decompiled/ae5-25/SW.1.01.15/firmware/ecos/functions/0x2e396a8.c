// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d277d6、FUN_ram_02e39688、FUN_ram_02d2787a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e396a8
// 地址：0x2e396a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e396a8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  int local_24;

  FUN_ram_02d277d6(unaff_gp + -0x208e8);
  FUN_ram_02d277d6(unaff_gp + -0x20900);
  FUN_ram_02d277d6(unaff_gp + -0x20918);
  iVar4 = unaff_gp + 0x818;
  iVar3 = 0;
  do {
    FUN_ram_02e39688(iVar3,&local_24);
    iVar1 = 0;
    for (iVar2 = local_24; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xac)) {
      iVar1 = iVar1 + 1;
    }
    *(int *)(unaff_gp + -0x1ed3c + iVar3 * 4) = iVar1;
    if (*(int *)(unaff_gp + -0x1ed3c + iVar3 * 4) == 0) {
      *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 4;
    }
    else {
      FUN_ram_02d2787a(iVar3 + 0x28,1);
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x14;
  } while (iVar3 != 3);
  return;
}
