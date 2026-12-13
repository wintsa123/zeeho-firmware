// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：FUN_000a5114
// 地址：0xa5114
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a5114(uint param_1,ushort param_2)

{
  if (param_1 < 0x80) {
    return (*(ushort *)(&DAT_00180c78 + param_1 * 2) & param_2) != 0;
  }
  return false;
}
