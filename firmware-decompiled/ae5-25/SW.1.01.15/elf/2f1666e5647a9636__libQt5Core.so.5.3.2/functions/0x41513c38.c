// 功能：实现 string：处理相关业务逻辑；调用 QTextBoundaryFinder::string、FUN_414d5462、QString::QString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：string
// 地址：0x41513c38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::string() const */

void QTextBoundaryFinder::string(void)

{
  QString *in_r0;
  int iVar1;
  int in_r1;

  iVar1 = *(int *)(in_r1 + 4);
  if ((*(QChar **)(in_r1 + 8) == (QChar *)(*(int *)(iVar1 + 0xc) + iVar1)) &&
     (*(int *)(iVar1 + 4) == *(int *)(in_r1 + 0xc))) {
    *(int *)in_r0 = iVar1;
    FUN_414d5462();
  }
  else {
    QString::QString(in_r0,*(QChar **)(in_r1 + 8),*(int *)(in_r1 + 0xc));
  }
  return;
}
