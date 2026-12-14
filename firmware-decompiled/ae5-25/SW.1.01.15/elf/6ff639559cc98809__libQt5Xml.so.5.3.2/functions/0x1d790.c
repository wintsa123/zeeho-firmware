// 功能：实现 toComment：处理相关业务逻辑；调用 QDomNode::toComment、FUN_00021cd4、QDomComment::QDomComment，根据条件分支处理，返回处理结果。
// 名称：toComment
// 地址：0x1d790
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toComment() const */

void QDomNode::toComment(void)

{
  QDomComment *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021cd4(), iVar1 == 0)) {
    QDomComment::QDomComment(in_r0);
  }
  else {
    QDomComment::QDomComment(in_r0,(QDomCommentPrivate *)*in_r1);
  }
  return;
}
