// 功能：功能未能确认；调用 FUN_ram_02ddbd6c、FUN_ram_02e6869e。
// 名称：FUN_ram_02d2b372
// 地址：0x2d2b372
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b372(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x7320) == 0) {
    uVar1 = FUN_ram_02ddbd6c(0xb);
    FUN_ram_02e6869e("[CVBS MEM] alloc Buf addr PA 0x%x \n",uVar1 & 0x3fffffff);
    FUN_ram_02d2b192(1);
    FUN_ram_02d2bfb4();
    uVar2 = FUN_ram_02ddbdf0(0xb);
    FUN_ram_02d2c966(uVar1 & 0x3fffffff,uVar2);
    FUN_ram_02d2a6cc();
    FUN_ram_02d29a9e(2);
    FUN_ram_02d29aaa();
    FUN_ram_02d2b27e();
    return;
  }
  FUN_ram_02e6869e("[CVBS MEM] CMA buffer alloc re-entry ERROR\n");
  return;
}
