// 功能：功能未能确认；调用 FUN_ram_02d1ad52、FUN_ram_02d10b6c。
// 名称：FUN_ram_02dc4f70
// 地址：0x2dc4f70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4f70(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
  FUN_ram_02d10b6c(param_1,0,0x20);
  if (iVar1 == 0) {
    return 1;
  }
  return 0xffffffff;
}
