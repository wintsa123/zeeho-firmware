// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02e6c108、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6c0e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6c27a
// 地址：0x2d6c27a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6c27a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2550) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + -0x2550) = 0;
  }
  iVar1 = FUN_ram_02e6c108(param_1);
  uVar2 = FUN_ram_02d1b476(iVar1 + 1);
  *(undefined4 *)(unaff_gp + -0x2550) = uVar2;
  iVar1 = FUN_ram_02e6c108(param_1);
  FUN_ram_02d10b6c(uVar2,0,iVar1 + 1);
  FUN_ram_02e6c0e8(*(undefined4 *)(unaff_gp + -0x2550),param_1);
  return;
}
