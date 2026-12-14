// 功能：实现 urls：处理相关业务逻辑；调用 QMimeData::urls、FUN_414dabe4、FUN_414f8bc8、FUN_415a8e30、FUN_414d7bdc，使用字符串 "text/uri-list"，根据条件分支处理，包含循环遍历。
// 名称：urls
// 地址：0x415a9592
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::urls() const */

void QMimeData::urls(void)

{
  undefined4 *in_r0;
  int iVar1;
  QVariant *this;
  int iVar2;
  int in_r1;
  undefined4 uVar3;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  QVariant aQStack_30 [20];

  uVar3 = *(undefined4 *)(in_r1 + 4);
  FUN_414dabe4((QUrl *)&local_38,"text/uri-list");
  FUN_414f8bc8(&local_3c,local_38,uStack_34);
  FUN_415a8e30(aQStack_30,uVar3,&local_3c,9);
  FUN_414d7bdc(&local_3c);
  *in_r0 = QListData::shared_null;
  iVar1 = ::QVariant::type(aQStack_30);
  if (iVar1 == 0x11) {
    ::QVariant::toUrl();
    FUN_415677d2();
    QUrl::~QUrl((QUrl *)&local_38);
  }
  else {
    iVar1 = ::QVariant::type(aQStack_30);
    if (iVar1 == 9) {
      ::QVariant::toList();
      iVar1 = 0;
      while( true ) {
        if (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8) <= iVar1) break;
        this = (QVariant *)FUN_415a99dc(&local_3c,iVar1);
        iVar2 = ::QVariant::type(this);
        if (iVar2 == 0x11) {
          FUN_415a99dc(&local_3c,iVar1);
          ::QVariant::toUrl();
          FUN_415677d2();
          QUrl::~QUrl((QUrl *)&local_38);
        }
        iVar1 = iVar1 + 1;
      }
      FUN_4156f1da(&local_3c);
    }
  }
  ::QVariant::~QVariant(aQStack_30);
  return;
}
