// 功能：功能未能确认。
// 名称：FUN_00030da4
// 地址：0x30da4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00030da4(short *param_1)

{
  if (((char)*param_1 == '\n') ||
     (((char)*param_1 == -0x54 && ((short)(*param_1 & -0x1000) == 0x1000)))) {
    return true;
  }
  return *param_1 == -0x5740;
}
