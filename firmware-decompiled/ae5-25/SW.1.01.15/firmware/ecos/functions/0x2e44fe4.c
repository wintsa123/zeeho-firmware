// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e44fe4
// 地址：0x2e44fe4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44fe4(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e36660(1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e40930();
    return iVar1 != 0;
  }
  return (bool)9;
}
