// 功能：功能未能确认。
// 名称：FUN_004e2f48
// 地址：0x4e2f48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004e2f48(char *param_1)

{
  undefined1 uVar1;

  if (((*param_1 == '\x13') && (param_1[1] != '\0')) && ((byte)param_1[1] < 6)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
