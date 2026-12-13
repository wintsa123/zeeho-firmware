// 功能：功能未能确认；可见调用方 QUuid::toByteArray。
// 名称：FUN_41596200
// 地址：0x41596200
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596200(int *param_1,uint param_2)

{
  char cVar1;

  cVar1 = "0123456789abcdef"[param_2 & 0xf];
  *(char *)*param_1 = "0123456789abcdef"[param_2 >> 4];
  *(char *)(*param_1 + 1) = cVar1;
  *param_1 = *param_1 + 2;
  return;
}
