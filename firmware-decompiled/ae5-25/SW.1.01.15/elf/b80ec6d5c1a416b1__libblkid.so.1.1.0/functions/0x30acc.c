// 功能：功能未能确认。
// 名称：FUN_00030acc
// 地址：0x30acc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00030acc(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
    param_1 = (char *)0x0;
  }
  return param_1;
}
