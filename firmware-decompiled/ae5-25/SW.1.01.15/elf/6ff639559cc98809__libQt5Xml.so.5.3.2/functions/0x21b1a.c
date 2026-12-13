// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00021b1a
// 地址：0x21b1a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

size_t * FUN_00021b1a(size_t *param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
  }
  *param_1 = sVar1;
  param_1[1] = (size_t)param_2;
  return param_1;
}
