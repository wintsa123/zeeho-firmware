// 功能：实现 currentFilePath：处理相关业务逻辑；调用 QAbstractFileEngineIterator::currentFilePath、path、QString::endsWith、QString::append、QString::insert，根据条件分支处理，返回处理结果。
// 名称：currentFilePath
// 地址：0x4154e6e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::currentFilePath() const */

void QAbstractFileEngineIterator::currentFilePath(void)

{
  QString *in_r0;
  int iVar1;
  int *in_r1;
  int *local_14;

  local_14 = in_r1;
  (**(code **)(*in_r1 + 0x10))();
  if (*(undefined1 **)in_r0 != QArrayData::shared_null) {
    path();
    if (local_14[1] != 0) {
      iVar1 = QString::endsWith((QString *)&local_14,0x2f,1);
      if (iVar1 == 0) {
        QString::append((QString *)&local_14,0x2f);
      }
      QString::insert(in_r0,0,(QChar *)((int)local_14 + local_14[3]),local_14[1]);
    }
    FUN_414d7bdc((QString *)&local_14);
  }
  return;
}
