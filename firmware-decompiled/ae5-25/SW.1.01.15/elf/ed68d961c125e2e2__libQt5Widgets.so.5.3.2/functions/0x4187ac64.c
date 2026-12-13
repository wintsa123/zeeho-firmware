// 功能：QGridLayout：设置 OriginCorner。
// 名称：setOriginCorner
// 地址：0x4187ac64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setOriginCorner(Qt::Corner) */

void __thiscall QGridLayout::setOriginCorner(QGridLayout *this,uint param_2)

{
  *(byte *)(*(int *)(this + 4) + 0xc4) =
       (param_2 & 0xfffffffd) == 1 | (param_2 - 2 < 2) << 1 |
       *(byte *)(*(int *)(this + 4) + 0xc4) & 0xfc;
  return;
}
