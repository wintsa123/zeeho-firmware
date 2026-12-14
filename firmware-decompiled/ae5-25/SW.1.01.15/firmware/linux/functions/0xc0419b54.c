// 功能：通过 ioremap 映射寄存器组基址并逐个读取其中 32 个 32 位寄存器，打印 Gx.yy 名称与数值后 iounmap。
// 名称：prn_regs
// 地址：0xc0419b54
// 组件：Linux
// 反编译器：Ghidra 12.2

void prn_regs(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)ioremap((param_1 + 0x1380000) * 0x80,0x80);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  iVar2 = 0;
  puVar4 = puVar1;
  do {
    iVar3 = iVar2 + 1;
    dbg_printf("Read G%u.%2u = 0x%08X (%u)\n",param_1,iVar2,*puVar4,*puVar4);
    iVar2 = iVar3;
    puVar4 = puVar4 + 1;
  } while (iVar3 != 0x20);
  iounmap(puVar1);
  return;
}
