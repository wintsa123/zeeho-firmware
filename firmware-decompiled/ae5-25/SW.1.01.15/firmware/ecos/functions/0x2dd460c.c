// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd2ce4、FUN_ram_02dd31a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd460c
// 地址：0x2dd460c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd460c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0x2d400);
  uVar3 = *(undefined4 *)(iVar2 + 0xa5340);
  *(undefined2 *)(unaff_gp + -0x1e180 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 0;
  if (*(char *)(param_1 + 0x2d3f2) == '\0') {
    FUN_ram_02dd2ce4(param_1,0x16220000,*(undefined4 *)(iVar2 + 0x91c94));
    uVar1 = 0x16230000;
  }
  else {
    FUN_ram_02dd2ce4(param_1,0x16420000,*(undefined4 *)(iVar2 + 0x91c94));
    uVar1 = 0x16430000;
  }
  FUN_ram_02dd2ce4(param_1,uVar1,*(undefined4 *)(iVar2 + 0x91c98));
  *(undefined2 *)(unaff_gp + -0x1e180 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 1;
  FUN_ram_02dd31a2(param_1,uVar3);
  return;
}
