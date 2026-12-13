// 功能：返回表达式 (ulonglong)param_2 << 0x20 的值。
// 名称：mkdir
// 地址：0x4154e23a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::mkdir(QString const&, bool) const */

longlong QAbstractFileEngine::mkdir(QString *param_1,bool param_2)

{
  return (ulonglong)param_2 << 0x20;
}
