// 功能：功能未能确认；可见对 entryList 的调用。
// 名称：entryList
// 地址：0x415521f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::entryList(QFlags<QDir::Filter>, QFlags<QDir::SortFlag>) const */

undefined4 QDir::entryList(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  entryList(param_1,param_2,*param_2 + 0x10,param_3,param_4,param_2,param_3);
  return param_1;
}
