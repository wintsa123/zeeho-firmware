// 功能：构造 QTextList 对象。
// 名称：QTextList
// 地址：0x41b45088
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::QTextList(QTextDocument*) */

QTextList * __thiscall QTextList::QTextList(QTextList *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x4c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this_00 + 0x44) = 0xffffffff;
  *(undefined4 **)(this_00 + 0x48) = &QListData::shared_null;
  *(undefined **)this_00 = &DAT_41bedb8c;
  QTextBlockGroup::QTextBlockGroup
            ((QTextBlockGroup *)this,(QTextBlockGroupPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3fe4;
  return this;
}
