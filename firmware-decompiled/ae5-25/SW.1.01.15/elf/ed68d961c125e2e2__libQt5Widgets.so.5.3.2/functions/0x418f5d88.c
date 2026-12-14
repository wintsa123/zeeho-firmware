// 功能：实现 restoreState：处理相关业务逻辑；调用 QSplitter::restoreState、FUN_4186dfd8、QDataStream::QDataStream、FUN_418f61a4、FUN_418f5cdc，根据条件分支处理，返回处理结果。
// 名称：restoreState
// 地址：0x418f5d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::restoreState(QByteArray const&) */

undefined4 __thiscall QSplitter::restoreState(QSplitter *this,QByteArray *param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool local_4d;
  int *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  QDataStream aQStack_38 [24];

  iVar2 = *(int *)(this + 4);
  local_4c = *(int **)param_1;
  if (1 < *local_4c + 1U) {
    FUN_4186dfd8();
  }
  QDataStream::QDataStream(aQStack_38,&local_4c,1);
  local_48 = &QListData::shared_null;
  QDataStream::operator>>(aQStack_38,&local_40);
  QDataStream::operator>>(aQStack_38,&local_3c);
  if ((local_40 == 0xff) && (local_3c < 2)) {
    FUN_418f61a4(aQStack_38,&local_48);
    FUN_418f5cdc(iVar2,&local_48,0);
    QDataStream::operator>>(aQStack_38,&local_4d);
    setChildrenCollapsible(this,local_4d);
    QDataStream::operator>>(aQStack_38,&local_44);
    setHandleWidth(this,local_44);
    QDataStream::operator>>(aQStack_38,&local_4d);
    setOpaqueResize(this,local_4d);
    QDataStream::operator>>(aQStack_38,&local_44);
    setOrientation(this,local_44);
    FUN_418f5566(iVar2);
    if (0 < local_3c) {
      QDataStream::operator>>(aQStack_38,(bool *)(iVar2 + 0x13d));
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  FUN_4189290c(&local_48);
  QDataStream::~QDataStream(aQStack_38);
  FUN_41873c34(&local_4c);
  return uVar1;
}
