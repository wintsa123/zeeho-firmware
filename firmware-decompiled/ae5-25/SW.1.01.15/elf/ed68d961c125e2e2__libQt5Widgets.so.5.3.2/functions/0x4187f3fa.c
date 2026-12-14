// 功能：实现 changeSize：检查条件或比较数据并返回判断结果；调用 QSpacerItem::changeSize、QSizePolicy::setControlType，读写参数对象字段，返回处理结果。
// 名称：changeSize
// 地址：0x4187f3fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpacerItem::changeSize(int, int, QSizePolicy::Policy, QSizePolicy::Policy) */

void __thiscall
QSpacerItem::changeSize
          (QSpacerItem *this,undefined4 param_1,undefined4 param_2,uint param_4,int param_5)

{
  int local_c;

  *(undefined4 *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = param_2;
  local_c = (param_4 & 0xf | param_5 << 4 & 0xffU) << 0x10;
  QSizePolicy::setControlType((QSizePolicy *)&local_c,1,param_5,param_4 & 0xf | param_5 << 4,this);
  *(int *)(this + 0x10) = local_c;
  return;
}
