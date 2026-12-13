// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d4d5d8
// 地址：0x2d4d5d8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4d5d8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar2 = 0x48a;
  }
  else {
    iVar1 = *(int *)(unaff_gp + -0x25c8);
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 4) == '\x01') {
        return (uint)(*(char *)(iVar1 + 5) == '\x01');
      }
      return 0;
    }
    uVar2 = 0x490;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"_DVD_PGC_IsFirstPGInPGC");
  return 0xffffffff;
}
