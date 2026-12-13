// 功能：功能未能确认；调用 FUN_ram_02d1b476。
// 名称：FUN_ram_02d89262
// 地址：0x2d89262
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89262(int *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d1b476(0x6c);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *param_1 = iVar1;
  return 0;
}
