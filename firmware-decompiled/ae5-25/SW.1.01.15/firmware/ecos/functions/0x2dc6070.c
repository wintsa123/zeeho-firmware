// 功能：功能未能确认；调用 FUN_ram_02d7d11a、FUN_ram_02dc5ff4。
// 名称：FUN_ram_02dc6070
// 地址：0x2dc6070
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc6070(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d7d11a(*(undefined4 *)(param_1 + 0x44),1);
  if (iVar1 == 0) {
    FUN_ram_02dc5ff4(param_1,param_2);
    return 0;
  }
  return 0xd;
}
