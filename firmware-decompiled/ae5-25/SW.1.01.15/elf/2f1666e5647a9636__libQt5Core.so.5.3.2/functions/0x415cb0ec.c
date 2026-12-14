// 功能：实现 mimeTypeForUrl：处理相关业务逻辑；调用 QMimeDatabase::mimeTypeForUrl、QUrl::isLocalFile、QUrl::scheme、FUN_414dabe4、QString::startsWith，操作全局量 DAT_416f90e4，根据条件分支处理，返回处理结果。
// 名称：mimeTypeForUrl
// 地址：0x415cb0ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypeForUrl(QUrl const&) const */

QUrl * QMimeDatabase::mimeTypeForUrl(QUrl *param_1)

{
  int iVar1;
  QUrl **ppQVar2;
  int *in_r1;
  QUrl *in_r2;
  undefined4 in_r3;
  QUrl *pQVar3;
  QUrl *pQStack_24;
  QUrl *local_20;
  undefined4 uStack_1c;

  pQVar3 = param_1;
  local_20 = in_r2;
  uStack_1c = in_r3;
  iVar1 = QUrl::isLocalFile(in_r2);
  if (iVar1 == 0) {
    ppQVar2 = &pQStack_24;
    QUrl::scheme();
    FUN_414dabe4(&local_20,&DAT_416f90e4);
    iVar1 = QString::startsWith(ppQVar2,local_20,uStack_1c,1,pQVar3);
    if (iVar1 == 0) {
      QUrl::path(&local_20);
      mimeTypeForFile(param_1);
    }
    else {
      local_20 = *(QUrl **)(*in_r1 + 4);
      FUN_414d5462();
      mimeTypeForName((QString *)param_1);
    }
    FUN_414d7bdc(&local_20);
  }
  else {
    QUrl::toLocalFile();
    mimeTypeForFile(param_1);
    ppQVar2 = &local_20;
  }
  FUN_414d7bdc(ppQVar2);
  return param_1;
}
