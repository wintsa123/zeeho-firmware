// 功能：构造 QSyntaxHighlighter 对象。
// 名称：QSyntaxHighlighter
// 地址：0x41b460ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QSyntaxHighlighter::QSyntaxHighlighter(QObject*) */

QSyntaxHighlighter * __thiscall
QSyntaxHighlighter::QSyntaxHighlighter(QSyntaxHighlighter *this,QObject *param_1)

{
  char cVar1;
  QObjectPrivate *this_00;
  int iVar2;
  uint uVar3;
  QTextDocument *pQVar4;
  char *__s;
  size_t sVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  QArrayData *local_3c;
  QVariant local_38 [20];

  this_00 = operator_new(0x58);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41bedb9c;
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined2 *)(this_00 + 0x54) = 0;
  *(uint **)(this_00 + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf22bc;
  iVar2 = (**(code **)(*(int *)param_1 + 4))(param_1,"QTextEdit");
  if (iVar2 != 0) {
    QObject::property((char *)local_38);
    iVar2 = ::QVariant::userType();
    uVar3 = QMetaType::typeFlags(iVar2);
    if ((uVar3 & 8) == 0) {
      DataMemoryBarrier(0x1f);
      pvVar6 = DAT_41bfabe0;
      if (DAT_41bfabe0 == (void *)0x0) {
        __s = (char *)QMetaObject::className();
        local_3c = (QArrayData *)&QArrayData::shared_null;
        sVar5 = strlen(__s);
        if ((QArrayData::shared_null < 2) && (sVar5 + 2 <= (::QVariant::toSize & 0x7fffffff))) {
          ::QVariant::toSize = ::QVariant::toSize | 0x80000000;
        }
        else {
          uVar3 = sVar5 + 1;
          if (sVar5 + 1 < _sinf) {
            uVar3 = _sinf;
          }
          uVar8 = 0;
          if (QArrayData::shared_null == 0) {
            uVar8 = 2;
          }
          QByteArray::reallocData(&local_3c,uVar3 + 1,uVar8 | 1);
        }
        cVar1 = QByteArray::append((char *)&local_3c);
        QByteArray::append(cVar1);
        pvVar6 = (void *)QMetaType::registerNormalizedType
                                   (&local_3c,&DAT_41b2fec1,FUN_41b2fea6 + 1,&DAT_41b2fe9d,
                                    &LAB_41b2fe9e_1,4,0x10c,&QTextDocument::staticMetaObject);
        DataMemoryBarrier(0x1f);
        DAT_41bfabe0 = pvVar6;
        iVar2 = FUN_41ad6ab4(local_3c);
        if (iVar2 == 0) {
          QArrayData::deallocate(local_3c,1,4);
        }
      }
      pvVar7 = (void *)::QVariant::userType();
      if (pvVar7 == pvVar6) {
        ::QVariant::constData();
      }
      else {
        ::QVariant::convert((int)local_38,pvVar6);
      }
    }
    pQVar4 = (QTextDocument *)QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
    ::QVariant::~QVariant(local_38);
    if (pQVar4 != (QTextDocument *)0x0) {
      setDocument(this,pQVar4);
    }
  }
  return this;
}
