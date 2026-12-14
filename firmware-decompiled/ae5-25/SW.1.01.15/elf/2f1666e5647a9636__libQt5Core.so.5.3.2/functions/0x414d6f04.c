// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d596e、FUN_414d6ebc、FUN_414d6aaa、FUN_414d6af6、QVariant::~QVariant，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d6f04
// 地址：0x414d6f04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6f04(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [8];
  QVariant aQStack_38 [20];

  if (param_1 != param_2) {
    iVar2 = param_1;
    while (iVar2 = iVar2 + 0x18, iVar2 != param_2) {
      iVar1 = FUN_414d596e(param_3,iVar2,param_1);
      if (iVar1 == 0) {
        FUN_414d6ebc(iVar2,param_3);
      }
      else {
        FUN_414d6aaa(auStack_40,iVar2);
        iVar1 = iVar2;
        for (iVar3 = (iVar2 - param_1 >> 3) * -0x55555555; 0 < iVar3; iVar3 = iVar3 + -1) {
          FUN_414d6af6(iVar1,iVar1 + -0x18);
          iVar1 = iVar1 + -0x18;
        }
        FUN_414d6af6(param_1,auStack_40);
        QVariant::~QVariant(aQStack_38);
      }
    }
  }
  return;
}
