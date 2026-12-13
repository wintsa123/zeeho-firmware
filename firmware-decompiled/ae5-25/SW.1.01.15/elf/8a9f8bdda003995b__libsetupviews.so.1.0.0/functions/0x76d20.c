// 功能：BalanceAdjustArea：设置 TotalValue。
// 名称：setTotalValue
// 地址：0x76d20
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::setTotalValue(int, int) */

void __thiscall BalanceAdjustArea::setTotalValue(BalanceAdjustArea *this,int param_1,int param_2)

{
  *(int *)(this + 0x2c) = param_1;
  *(int *)(this + 0x34) = param_2;
  return;
}
