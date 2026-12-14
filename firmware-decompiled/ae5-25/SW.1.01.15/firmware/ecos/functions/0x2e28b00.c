// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26404、FUN_ram_02e2635e、FUN_ram_02e347f0、FUN_ram_02e2764c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e28b00
// 地址：0x2e28b00
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28b00(char param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x7bc);
  iVar1 = FUN_ram_02e26404(iVar2);
  if ((iVar1 != 0) || (*(undefined1 *)(unaff_gp + 0x7b4) = 1, iVar2 == 0)) {
    iVar2 = FUN_ram_02e2635e();
  }
  iVar1 = FUN_ram_02e26404(iVar2);
  if (iVar1 == 0) {
    *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) & 7 | param_1 << 3;
    FUN_ram_02e347f0();
    FUN_ram_02e2764c();
  }
  return;
}
