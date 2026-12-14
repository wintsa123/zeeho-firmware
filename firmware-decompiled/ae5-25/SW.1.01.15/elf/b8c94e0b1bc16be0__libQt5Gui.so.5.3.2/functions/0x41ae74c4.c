// 功能：实现 dragCursor：处理相关业务逻辑；调用 QDrag::dragCursor、FUN_41ae75fc、QGuiApplicationPrivate::getPixmapCursor、QPixmap::QPixmap，使用字符串 "12QDragPrivate"，根据条件分支处理，读写参数对象字段。
// 名称：dragCursor
// 地址：0x41ae74c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::dragCursor(Qt::DropAction) const */

QPixmap * QDrag::dragCursor(QPixmap *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_14;

  iVar3 = *(int *)(*(int *)(param_2 + 4) + 0x78);
  local_14 = param_3;
  iVar1 = FUN_41ae75fc(iVar3,&local_14,param_3,*(int *)(param_2 + 4),param_1);
  if ((iVar1 == 0) || (iVar1 == iVar3 + 8)) {
    if (local_14 - 1U < 4) {
      cVar2 = "12QDragPrivate"[local_14 + 0xe];
    }
    else {
      cVar2 = '\x0e';
    }
    QGuiApplicationPrivate::getPixmapCursor(param_1,QGuiApplicationPrivate::self,cVar2);
  }
  else {
    QPixmap::QPixmap(param_1,(QPixmap *)(iVar1 + 0x10));
  }
  return param_1;
}
