// 功能：构造 QDrag 对象。
// 名称：QDrag
// 地址：0x41ae72b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::QDrag(QObject*) */

QDrag * __thiscall QDrag::QDrag(QDrag *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  int iVar1;

  this_00 = operator_new(0x7c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined **)this_00 = &DAT_41beba94;
  QPixmap::QPixmap((QPixmap *)(this_00 + 0x4c));
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 **)(this_00 + 0x78) = &QMapDataBase::shared_null;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf36cc;
  iVar1 = *(int *)(this + 4);
  *(QObject **)(iVar1 + 0x40) = param_1;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 100) = 0xfffffff6;
  *(undefined4 *)(iVar1 + 0x68) = 0xfffffff6;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  return this;
}
