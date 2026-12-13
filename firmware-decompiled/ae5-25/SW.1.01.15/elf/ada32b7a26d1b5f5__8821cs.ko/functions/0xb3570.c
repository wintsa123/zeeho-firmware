// 功能：将调用转交给 SetHalDefVar，不传入参数。
// 名称：rtl8821c_sethaldefvar
// 地址：0xb3570
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_sethaldefvar(void)

{
  SetHalDefVar();
  return;
}
