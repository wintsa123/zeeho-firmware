// 功能：实现 sizeValues：检查条件或比较数据并返回判断结果；调用 QCss::ValueExtractor::sizeValues、sizeValue，读写参数对象字段，返回处理结果。
// 名称：sizeValues
// 地址：0x41b49c8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::sizeValues(QCss::Declaration const&, QSize*) */

void __thiscall
QCss::ValueExtractor::sizeValues(ValueExtractor *this,Declaration *param_1,QSize *param_2)

{
  ValueExtractor *local_18;
  Declaration *pDStack_14;
  QSize *pQStack_10;

  local_18 = this;
  pDStack_14 = param_1;
  pQStack_10 = param_2;
  sizeValue((Declaration *)&local_18);
  *(ValueExtractor **)param_2 = local_18;
  *(Declaration **)(param_2 + 4) = pDStack_14;
  *(ValueExtractor **)(param_2 + 8) = local_18;
  *(Declaration **)(param_2 + 0xc) = pDStack_14;
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)param_2;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)param_2;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 4);
  return;
}
