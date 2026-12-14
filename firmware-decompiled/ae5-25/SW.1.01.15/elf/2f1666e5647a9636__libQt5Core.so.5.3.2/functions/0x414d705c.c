// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6aaa、FUN_414d6f80、QVariant::~QVariant，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d705c
// 地址：0x414d705c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d705c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58 [8];
  QVariant aQStack_50 [16];
  undefined1 auStack_40 [8];
  QVariant aQStack_38 [20];

  if (0x18 < param_2 - param_1) {
    iVar2 = (param_2 - param_1 >> 3) * -0x55555555;
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      FUN_414d6aaa(auStack_58,iVar1 * 0x18 + param_1);
      FUN_414d6aaa(auStack_40,auStack_58);
      FUN_414d6f80(param_1,iVar1,iVar2,auStack_40,*param_3);
      QVariant::~QVariant(aQStack_38);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      QVariant::~QVariant(aQStack_50);
    }
    QVariant::~QVariant(aQStack_50);
  }
  return;
}
