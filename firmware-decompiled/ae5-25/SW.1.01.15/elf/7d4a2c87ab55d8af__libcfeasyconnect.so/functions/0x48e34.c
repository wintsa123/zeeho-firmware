// 功能：构造一对 QString 的辅助函数：用两个 C 字符串分别初始化 out 处及 out+4 处的 QString。
// 名称：FUN_00048e34
// 地址：0x48e34
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

QString * FUN_00048e34(QString *param_1,char *param_2,char *param_3)

{
  QString::QString(param_1,param_2);
  QString::QString(param_1 + 4,param_3);
  return param_1;
}
