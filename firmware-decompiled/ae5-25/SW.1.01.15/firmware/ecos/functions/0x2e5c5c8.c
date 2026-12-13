// 功能：功能未能确认；调用 FUN_ram_02e5c528。
// 名称：FUN_ram_02e5c5c8
// 地址：0x2e5c5c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5c5c8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e5c528();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
