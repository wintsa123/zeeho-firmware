// 功能：实现 columnAlignment：处理相关业务逻辑；调用 QGraphicsGridLayout::columnAlignment，操作全局量 LAB_4186bdc0，返回处理结果。
// 名称：columnAlignment
// 地址：0x419539c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::columnAlignment(int) const */

void __thiscall QGraphicsGridLayout::columnAlignment(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_4186bdc0)(*(int *)(this + 4) + 0x8c,param_1,1);
  return;
}
