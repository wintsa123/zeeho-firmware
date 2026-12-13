// 功能：调用 operator_new 分配对象存储空间。
// 名称：creatDiscPassword
// 地址：0x7190c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatDiscPassword(QWidget*, QRect) */

SetupPassWord *
creatDiscPassword(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  SetupPassWord *pSVar1;

  pSVar1 = operator_new(0x34);
  SetupPassWord::SetupPassWord(pSVar1,param_2,param_3,param_4,param_5,1,param_1,0);
  return pSVar1;
}
