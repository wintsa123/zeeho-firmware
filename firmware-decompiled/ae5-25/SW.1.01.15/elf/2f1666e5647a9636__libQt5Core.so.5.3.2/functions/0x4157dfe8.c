// 功能：实现 mimeData：处理相关业务逻辑；调用 QAbstractItemModel::mimeData、operator_new、QMimeData::QMimeData、FUN_414d5462、QDataStream::QDataStream，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mimeData
// 地址：0x4157dfe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::mimeData(QList<QModelIndex> const&) const */

QMimeData * __thiscall QAbstractItemModel::mimeData(QAbstractItemModel *this,QList *param_1)

{
  QMimeData *this_00;
  int local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  QDataStream aQStack_38 [24];

  if (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) < 1) {
    this_00 = (QMimeData *)0x0;
  }
  else {
    (**(code **)(*(int *)this + 0x60))(&local_44,this);
    if (*(int *)(local_44 + 0xc) == *(int *)(local_44 + 8)) {
      this_00 = (QMimeData *)0x0;
    }
    else {
      this_00 = operator_new(8);
      QMimeData::QMimeData(this_00);
      local_40 = *(undefined4 *)(local_44 + 0x10 + *(int *)(local_44 + 8) * 4);
      FUN_414d5462();
      local_3c = QArrayData::shared_null;
      QDataStream::QDataStream(aQStack_38,&local_3c,2);
      encodeData(this,param_1,aQStack_38);
      QMimeData::setData((QString *)this_00,(QByteArray *)&local_40);
      QDataStream::~QDataStream(aQStack_38);
      FUN_414d7bbc(&local_3c);
      FUN_414d7bdc((QByteArray *)&local_40);
    }
    FUN_414dac86(&local_44);
  }
  return this_00;
}
