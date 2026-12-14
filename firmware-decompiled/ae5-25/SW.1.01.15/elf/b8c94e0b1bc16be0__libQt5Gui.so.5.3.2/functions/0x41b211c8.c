// 功能：实现 format：转换、编码或序列化数据；调用 QTextInlineObject::format、FUN_41b1dfc0、QTextEngine::format、QTextFormat::QTextFormat、QTextFormat::~QTextFormat，返回处理结果。
// 名称：format
// 地址：0x41b211c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::format() const */

void QTextInlineObject::format(void)

{
  QTextFormat *in_r0;
  undefined4 *in_r1;
  QScriptItem aQStack_18 [12];

  FUN_41b1dfc0(*(undefined4 *)(in_r1[1] + 0x5c),*in_r1);
  QTextEngine::format(aQStack_18);
  QTextFormat::QTextFormat(in_r0,(QTextFormat *)aQStack_18);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_18);
  return;
}
