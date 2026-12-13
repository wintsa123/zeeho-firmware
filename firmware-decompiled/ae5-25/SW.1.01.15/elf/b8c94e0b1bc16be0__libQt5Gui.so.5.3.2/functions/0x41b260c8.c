// 功能：构造 QTextBlockGroup 对象。
// 名称：QTextBlockGroup
// 地址：0x41b260c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::QTextBlockGroup(QTextBlockGroupPrivate&, QTextDocument*) */

QTextBlockGroup * __thiscall
QTextBlockGroup::QTextBlockGroup
          (QTextBlockGroup *this,QTextBlockGroupPrivate *param_1,QTextDocument *param_2)

{
  QTextObject::QTextObject((QTextObject *)this,(QTextObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41bf3db8;
  return this;
}
