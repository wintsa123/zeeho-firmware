// 功能：QDomDocument：创建 Comment。
// 名称：createComment
// 地址：0x1f294
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createComment(QString const&) */

QString * QDomDocument::createComment(QString *param_1)

{
  void *pvVar1;
  QDomCommentPrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomCommentPrivate *)FUN_0001e500(*in_r1);
  QDomComment::QDomComment((QDomComment *)param_1,pQVar2);
  return param_1;
}
