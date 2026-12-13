// 功能：QXmlStreamWriter：设置 Codec。
// 名称：setCodec
// 地址：0x415d2e06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::setCodec(QTextCodec*) */

void __thiscall QXmlStreamWriter::setCodec(QXmlStreamWriter *this,QTextCodec *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QTextEncoder *this_00;

  if (param_1 == (QTextCodec *)0x0) {
    return;
  }
  iVar2 = *(int *)this;
  this_00 = *(QTextEncoder **)(iVar2 + 0x5c);
  *(QTextCodec **)(iVar2 + 0x58) = param_1;
  if (this_00 != (QTextEncoder *)0x0) {
    QTextEncoder::~QTextEncoder(this_00);
    operator_delete(this_00);
  }
  uVar1 = QTextCodec::makeEncoder(param_1,1);
  *(undefined4 *)(iVar2 + 0x5c) = uVar1;
  FUN_415d2ad0(iVar2);
  return;
}
