// 功能：调用 operator_new 分配对象存储空间。
// 名称：creatEq
// 地址：0x70858
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatEq(QWidget*, QRect) */

SetupEqView *
creatEq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
       undefined4 param_5)

{
  SetupEqView *pSVar1;

  pSVar1 = operator_new(100);
  SetupEqView::SetupEqView(pSVar1,param_2,param_3,param_4,param_5,param_1);
  return pSVar1;
}
