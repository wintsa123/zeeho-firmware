// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dca53a、FUN_ram_02d959f6、FUN_ram_02d8981c、FUN_ram_02e6869e、FUN_ram_02d1aff2，使用字符串 "waiting decoder reset timeount. "，并访问全局量 LAB_ram_02dcd356，根据条件分支处理。
// 名称：FUN_ram_02dcd2f6
// 地址：0x2dcd2f6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd2f6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 0x6d0);
  iVar1 = *(int *)(param_1 + 0x28);
  FUN_ram_02dca53a(1);
  if (*(int *)(iVar3 + 0xc) == 5) {
    FUN_ram_02d959f6(iVar1,0);
  }
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | 0x200;
  iVar1 = 0x1f;
  do {
    if ((*(uint *)(*(int *)(param_1 + 0x28) + 0x38) >> 9 & 1) == 0) {
      uVar2 = 1;
LAB_ram_02dcd356:
      *(undefined4 *)(unaff_gp + 0x190e0) = 0xff;
      *(undefined4 *)(unaff_gp + 0x190e8) = 0xff;
      *(undefined4 *)(unaff_gp + 0x190e4) = 0xff;
      FUN_ram_02d8981c(*(undefined1 *)(param_1 + 0x6c8));
      return uVar2;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      FUN_ram_02e6869e("waiting decoder reset timeount.\n");
      uVar2 = 0xffffffff;
      goto LAB_ram_02dcd356;
    }
    FUN_ram_02d1aff2(10);
  } while( true );
}
