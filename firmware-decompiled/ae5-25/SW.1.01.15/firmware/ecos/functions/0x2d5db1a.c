// 功能：功能未能确认；调用 FUN_ram_02d54f9a、FUN_ram_02e6869e。
// 名称：FUN_ram_02d5db1a
// 地址：0x2d5db1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5db1a(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1af0;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      iVar1 = FUN_ram_02d54f9a();
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1afc,"DVD_GCU_Get_RptMode");
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
    uVar2 = 0x1af6;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_RptMode");
  return 0xfffffffd;
}
