// 功能：功能未能确认；函数体调用了 FUN_41961978、FUN_41961bf2。
// 名称：verticalShearAt
// 地址：0x41961e78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::verticalShearAt(float) const */

void __thiscall QGraphicsItemAnimation::verticalShearAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("verticalShearAt");
  FUN_41961bf2(param_1,0,*(int *)(this + 8),*(int *)(this + 8) + 0x48);
  return;
}
