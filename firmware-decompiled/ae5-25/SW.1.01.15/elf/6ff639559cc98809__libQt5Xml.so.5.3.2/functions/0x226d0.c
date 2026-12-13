// 功能：QXmlInputSource：设置 数据。
// 名称：setData
// 地址：0x226d0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::setData(QString const&) */

void __thiscall QXmlInputSource::setData(QXmlInputSource *this,QString *param_1)

{
  undefined4 uVar1;
  int iVar2;

  QString::operator=((QString *)(*(int *)(this + 4) + 8),param_1);
  iVar2 = *(int *)(this + 4);
  *(int *)(iVar2 + 0xc) = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + 4);
  *(undefined1 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  return;
}
