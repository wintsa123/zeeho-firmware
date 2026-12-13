// 功能：功能未能确认；可见对 strchrnul、__bitmap_parselist 的调用。
// 名称：bitmap_parselist
// 地址：0xc0537b34
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_parselist(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = strchrnul(param_1,10);
  __bitmap_parselist(param_1,(int)pcVar1 - (int)param_1,0,param_2,param_3);
  return;
}
