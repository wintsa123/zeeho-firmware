// 功能：实现 rowAlignment：处理相关业务逻辑；调用 QGraphicsGridLayout::rowAlignment，操作全局量 LAB_4186bdc0，返回处理结果。
// 名称：rowAlignment
// 地址：0x419539a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::rowAlignment(int) const */

void __thiscall QGraphicsGridLayout::rowAlignment(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_4186bdc0)(*(int *)(this + 4) + 0x8c,param_1,2);
  return;
}
