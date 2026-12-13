// 功能：功能未能确认；调用 FUN_ram_02e43854、FUN_ram_02e6869e。
// 名称：FUN_ram_02d163a6
// 地址：0x2d163a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d163a6(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e43854(0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Setting ntsc format is failed\n");
  }
  return 0;
}
