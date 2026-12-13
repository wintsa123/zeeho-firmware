// 功能：QTime：添加 Secs。
// 名称：addSecs
// 地址：0x414f1db4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::addSecs(int) const */

void __thiscall QTime::addSecs(QTime *this,int param_1)

{
  (*(code *)&LAB_414cf890)(this,param_1 * 1000);
  return;
}
