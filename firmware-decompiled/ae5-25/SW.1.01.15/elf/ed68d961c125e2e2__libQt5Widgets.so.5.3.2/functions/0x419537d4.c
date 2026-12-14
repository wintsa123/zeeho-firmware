// 功能：实现 rowStretchFactor：处理相关业务逻辑；调用 QGraphicsGridLayout::rowStretchFactor，操作全局量 LAB_4185e5d8，返回处理结果。
// 名称：rowStretchFactor
// 地址：0x419537d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::rowStretchFactor(int) const */

void __thiscall QGraphicsGridLayout::rowStretchFactor(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_4185e5d8)(*(int *)(this + 4) + 0x8c,param_1,2);
  return;
}
