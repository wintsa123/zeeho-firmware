// 功能：调用 operator_new 分配对象存储空间。
// 名称：creatSpeakerTest
// 地址：0x74050
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatSpeakerTest(QWidget*, QRect) */

SetupSpekTest *
creatSpeakerTest(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  SetupSpekTest *pSVar1;

  pSVar1 = operator_new(0x28);
  SetupSpekTest::SetupSpekTest(pSVar1,param_2,param_3,param_4,param_5,param_1);
  return pSVar1;
}
