// 功能：调用 operator_new 分配对象存储空间。
// 名称：creatTimeCorrection
// 地址：0x708a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatTimeCorrection(QWidget*, QRect) */

SetupTimeCorrection *
creatTimeCorrection(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  SetupTimeCorrection *pSVar1;

  pSVar1 = operator_new(0x38);
  SetupTimeCorrection::SetupTimeCorrection(pSVar1,param_2,param_3,param_4,param_5,param_1);
  return pSVar1;
}
