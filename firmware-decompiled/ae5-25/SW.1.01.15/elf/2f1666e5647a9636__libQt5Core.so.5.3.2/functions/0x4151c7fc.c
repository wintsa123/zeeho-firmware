// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QCollator::compare、FUN_4151c964、FUN_4151c6fc、wcscoll、FUN_4151c992，返回处理结果。
// 名称：compare
// 地址：0x4151c7fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::compare(QString const&, QString const&) const */

int __thiscall QCollator::compare(QCollator *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined1 auStack_838 [8];
  wchar_t *local_830;
  undefined1 auStack_428 [8];
  wchar_t *local_420;

  FUN_4151c964(auStack_838,0);
  FUN_4151c964(auStack_428,0);
  FUN_4151c6fc(auStack_838,param_1);
  FUN_4151c6fc(auStack_428,param_2);
  iVar1 = wcscoll(local_830,local_420);
  FUN_4151c992(auStack_428);
  FUN_4151c992(auStack_838);
  return iVar1;
}
