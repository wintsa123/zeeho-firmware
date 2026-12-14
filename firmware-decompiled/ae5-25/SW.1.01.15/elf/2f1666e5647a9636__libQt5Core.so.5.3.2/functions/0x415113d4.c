// 功能：实现 toLocal8Bit_helper：处理相关业务逻辑；调用 QString::toLocal8Bit_helper、QTextCodec::codecForLocale、toLatin1_helper，根据条件分支处理，返回处理结果。
// 名称：toLocal8Bit_helper
// 地址：0x415113d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit_helper(QChar const*, int) */

QString * __thiscall QString::toLocal8Bit_helper(QString *this,QChar *param_1,int param_2)

{
  int *piVar1;
  QChar *pQVar2;
  int iVar3;

  pQVar2 = param_1;
  iVar3 = param_2;
  piVar1 = (int *)QTextCodec::codecForLocale();
  if (piVar1 == (int *)0x0) {
    toLatin1_helper(this,param_1,param_2);
  }
  else {
    (**(code **)(*piVar1 + 0x10))(this,piVar1,param_1,param_2,0,pQVar2,iVar3);
  }
  return this;
}
