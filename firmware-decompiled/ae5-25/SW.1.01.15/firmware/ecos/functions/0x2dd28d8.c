// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02dd28d8
// 地址：0x2dd28d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd28d8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)(param_1 + 0x2d400);
  puVar2 = (undefined4 *)(iVar1 + 0xa7ce4);
  do {
    *puVar2 = 0xff;
    puVar2 = puVar2 + 0xf;
  } while (puVar2 != (undefined4 *)(iVar1 + 0xa80e0));
  return;
}
