// 功能：功能未能确认；检查条件 param_1 < 0x79。
// 名称：FUN_00053118
// 地址：0x53118
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00053118(uint param_1)

{
  if (param_1 == 0x74 || param_1 == 0x6d) {
    return param_1;
  }
  if (param_1 < 0x79) {
    return (int)(char)(&DAT_0005cc94)[param_1];
  }
  return 0xffffffff;
}
