// 功能：功能未能确认；函数体调用了 FUN_414fbd10。
// 名称：qHash
// 地址：0x414fc29a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(long double, unsigned int) */

void qHash(longdouble param_1,uint param_2)

{
  longdouble local_10;

  if ((double)param_1 != 0.0) {
    local_10 = param_1;
    FUN_414fbd10(&local_10,8,param_2);
  }
  return;
}
