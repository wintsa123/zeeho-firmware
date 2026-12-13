// 功能：功能未能确认；调用 FUN_ram_02d1a40c、FUN_ram_02e6869e。
// 名称：FUN_ram_02dc0e42
// 地址：0x2dc0e42
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc0e42(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d1a40c("DVD File Mutex RECURSIVEABLE!!",unaff_gp + -0xaf8);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[DVD] Init DVD File Mutex Fail\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
