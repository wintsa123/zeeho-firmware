// 功能：将调用转交给 hal_btcoex_1Ant，不传入参数。
// 名称：rtw_btcoex_1Ant
// 地址：0x606de
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_1Ant(void)

{
  hal_btcoex_1Ant();
  return;
}
