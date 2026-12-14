// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QBitmap::QBitmap、QCursor::QCursor、QCursor::~QCursor、QBitmap::~QBitmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41ae7182
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QCursor&) */

QDataStream * operator>>(QDataStream *param_1,QCursor *param_2)

{
  QDataStream *pQVar1;
  undefined4 uVar2;
  bool local_5f;
  short local_5e;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  QPixmap aQStack_38 [28];

  QDataStream::operator>>(param_1,&local_5e);
  if (local_5e == 0x18) {
    local_5f = false;
    if ((*(int *)(param_1 + 0x10) < 7) ||
       (QDataStream::operator>>(param_1,&local_5f), local_5f == false)) {
      QBitmap::QBitmap((QBitmap *)&local_50);
      QBitmap::QBitmap((QBitmap *)aQStack_38);
      local_58 = 0;
      local_54 = 0;
      pQVar1 = (QDataStream *)operator>>(param_1,(QPixmap *)&local_50);
      pQVar1 = (QDataStream *)operator>>(pQVar1,aQStack_38);
      operator>>(pQVar1,(QPoint *)&local_58);
      QCursor::QCursor((QCursor *)&local_5c,(QBitmap *)&local_50,(QBitmap *)aQStack_38,local_58,
                       local_54);
      uVar2 = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = local_5c;
      local_5c = uVar2;
      QCursor::~QCursor((QCursor *)&local_5c);
      QBitmap::~QBitmap((QBitmap *)aQStack_38);
      QBitmap::~QBitmap((QBitmap *)&local_50);
    }
    else {
      QPixmap::QPixmap(aQStack_38);
      local_50 = 0;
      iStack_4c = 0;
      pQVar1 = (QDataStream *)operator>>(param_1,aQStack_38);
      operator>>(pQVar1,(QPoint *)&local_50);
      QCursor::QCursor((QCursor *)&local_58,aQStack_38,local_50,iStack_4c);
      uVar2 = *(undefined4 *)param_2;
      *(int *)param_2 = local_58;
      local_58 = uVar2;
      QCursor::~QCursor((QCursor *)&local_58);
      QPixmap::~QPixmap(aQStack_38);
    }
  }
  else {
    QCursor::setShape(param_2);
  }
  return param_1;
}
