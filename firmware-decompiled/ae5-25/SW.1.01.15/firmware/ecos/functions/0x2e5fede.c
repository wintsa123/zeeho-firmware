// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e5fede
// 地址：0x2e5fede
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fede(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = 0;
  do {
    iVar2 = iVar1 + unaff_gp + 0x1aa0;
    iVar1 = iVar1 + 0x80;
    FUN_ram_02d10b6c(iVar2,0,0x80);
    *(undefined4 *)(iVar2 + 0x40) = 0x7fff;
  } while (iVar1 != 0x800);
  return;
}
