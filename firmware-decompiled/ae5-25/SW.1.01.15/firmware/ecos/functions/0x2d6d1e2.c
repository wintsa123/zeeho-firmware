// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 6 处的操作。
// 名称：FUN_ram_02d6d1e2
// 地址：0x2d6d1e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d1e2(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    uVar2 = 0x31c;
  }
  else {
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 6) = param_1;
      return 0;
    }
    uVar2 = 0x322;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar2,"DVDVR_Set_CurrTitle");
  return 0xfffffffd;
}
