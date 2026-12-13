// 功能：功能未能确认。
// 名称：FUN_4158f64c
// 地址：0x4158f64c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158f64c(int *param_1)

{
  int iVar1;

  if (*param_1 << 0x1b < 0) {
    iVar1 = *(ushort *)(param_1 + 1) + 6;
  }
  else {
    iVar1 = param_1[1] + 8;
  }
  return iVar1 + 3U & 0xfffffffc;
}
