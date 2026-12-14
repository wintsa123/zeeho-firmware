// 功能：实现 rowSpacing：处理相关业务逻辑；调用 QGraphicsGridLayout::rowSpacing，操作全局量 LAB_41862e98，返回处理结果。
// 名称：rowSpacing
// 地址：0x4195378c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::rowSpacing(int) const */

void __thiscall QGraphicsGridLayout::rowSpacing(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_41862e98)(*(int *)(this + 4) + 0x8c,param_1,2);
  return;
}
