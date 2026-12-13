// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e44f4a
// 地址：0x2e44f4a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44f4a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 != 0) && (param_1 != 1)) {
    return (bool)7;
  }
  iVar1 = FUN_ram_02e36660(param_1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e36520(param_1,param_2,param_3,param_4);
    return iVar1 != 0;
  }
  return (bool)9;
}
