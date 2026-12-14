// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QCollator::compare、FUN_414fc2bc，读写参数对象字段，返回处理结果。
// 名称：compare
// 地址：0x4151c7d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::compare(QStringRef const&, QStringRef const&) const */

void __thiscall QCollator::compare(QCollator *this,QStringRef *param_1,QStringRef *param_2)

{
  QChar *pQVar1;
  QChar *pQVar2;

  pQVar1 = (QChar *)FUN_414fc2bc(param_1);
  pQVar2 = (QChar *)FUN_414fc2bc(param_2);
  compare(this,pQVar1,*(int *)(param_1 + 8),pQVar2,*(int *)(param_2 + 8));
  return;
}
