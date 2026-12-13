// 功能：功能未能确认；可见函数指针操作。
// 名称：itemSpacing
// 地址：0x419640e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::itemSpacing(int) const */

void __thiscall QGraphicsLinearLayout::itemSpacing(QGraphicsLinearLayout *this,int param_1)

{
  (*(code *)&LAB_41862e98)
            (*(int *)(this + 4) + 0x90,param_1,*(undefined4 *)(*(int *)(this + 4) + 0x88));
  return;
}
