// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e42c22
// 地址：0x2e42c22
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42c22(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e36660(1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e40980(param_1);
    return iVar1 != 0;
  }
  return (bool)9;
}
