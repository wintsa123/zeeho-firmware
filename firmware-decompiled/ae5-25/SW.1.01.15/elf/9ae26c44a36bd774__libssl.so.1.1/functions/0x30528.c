// 功能：功能未能确认；检查条件 param_1 < 0xc。
// 名称：FUN_00030528
// 地址：0x30528
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00030528(byte param_1)

{
  if (param_1 < 0xc) {
    return (&DAT_00075428)[param_1];
  }
  return 0;
}
