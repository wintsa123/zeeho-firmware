// 功能：SmartPhoneListView::changeDisableButtonState：当按钮 ID 为 0 且禁用帮助视图存在时，读取该帮助项的角色值并调用管理器虚方法处理，再以 true 调用 specialItemClicked 模拟点击，最后关闭禁用帮助视图。
// 名称：changeDisableButtonState
// 地址：0xa3b5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::changeDisableButtonState(ComDialog::BtnId) */

void __thiscall SmartPhoneListView::changeDisableButtonState(SmartPhoneListView *this,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  QVariant aQStack_28 [20];

  if (((param_2 == 0) && (piVar3 = *(int **)(this + 0x58), piVar3 != (int *)0x0)) &&
     (*(int *)(this + 0x1c) != 0)) {
    (**(code **)(*piVar3 + 8))(aQStack_28,piVar3,0x106);
    uVar1 = QVariant::toInt((bool *)aQStack_28);
    QVariant::~QVariant(aQStack_28);
    (**(code **)(**(int **)(this + 0x58) + 8))(aQStack_28,*(int **)(this + 0x58),0x107);
    uVar2 = QVariant::toInt((bool *)aQStack_28);
    QVariant::~QVariant(aQStack_28);
    (**(code **)(**(int **)(this + 0x1c) + 0x40))(*(int **)(this + 0x1c),uVar1,uVar2);
    uVar1 = *(undefined4 *)(this + 0x58);
    QVariant::QVariant(aQStack_28,true);
    specialItemClicked(this,uVar1,aQStack_28);
    QVariant::~QVariant(aQStack_28);
  }
  exitHelpViewForDisableButton(this,false);
  return;
}
