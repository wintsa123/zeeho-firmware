// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：FUN_41557f48
// 地址：0x41557f48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41557f48(uint param_1)

{
  int iVar1;

  if (param_1 < 10) {
    iVar1 = (param_1 & 0xffff) + 0x30;
  }
  else {
    iVar1 = (param_1 & 0xffff) + 0x57;
  }
  return iVar1;
}
