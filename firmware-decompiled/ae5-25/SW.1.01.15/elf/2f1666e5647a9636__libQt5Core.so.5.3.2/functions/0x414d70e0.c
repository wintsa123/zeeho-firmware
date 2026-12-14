// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6aaa、FUN_414d6af6、FUN_414d6f80、QVariant::~QVariant。
// 名称：FUN_414d70e0
// 地址：0x414d70e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d70e0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 auStack_48 [8];
  QVariant aQStack_40 [16];
  undefined1 auStack_30 [8];
  QVariant aQStack_28 [16];

  FUN_414d6aaa(auStack_48,param_3);
  FUN_414d6af6(param_3,param_1);
  FUN_414d6aaa(auStack_30,auStack_48);
  FUN_414d6f80(param_1,0,(param_2 - param_1 >> 3) * -0x55555555,auStack_30,*param_4);
  QVariant::~QVariant(aQStack_28);
  QVariant::~QVariant(aQStack_40);
  return;
}
