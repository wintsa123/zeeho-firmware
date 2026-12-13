// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_ram_02d4c154
// 地址：0x2d4c154
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d4c154(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d49d4a();
  if (iVar1 == 0) {
    return -8;
  }
  FUN_ram_02e6869e("Call [%s] In\n","DI_TrayIn");
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 4),0xffffffff);
  while( true ) {
    FUN_ram_02d1a41a(*(undefined4 *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 0x10) == 0) {
      if (*(int *)(iVar1 + 0x14) == 3) {
        *(undefined4 *)(iVar1 + 0x10) = 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 8));
        iVar2 = 0;
      }
      else {
        iVar2 = -5;
      }
    }
    else {
      iVar2 = -4;
    }
    FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
    if (iVar2 != -4) break;
    FUN_ram_02d1aff2(10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 4));
  FUN_ram_02e6869e("Call [%s] Out ReturnValue [%d]\n","DI_TrayIn",iVar2);
  return iVar2;
}
