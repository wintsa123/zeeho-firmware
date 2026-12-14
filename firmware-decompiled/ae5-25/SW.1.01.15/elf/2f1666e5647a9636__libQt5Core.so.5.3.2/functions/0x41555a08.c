// 功能：实现 copy：复制、移动或整理数据；调用 QFile::copy、QFile，返回处理结果。
// 名称：copy
// 地址：0x41555a08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::copy(QString const&, QString const&) */

undefined4 __thiscall QFile::copy(QFile *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  QFile *pQStack_18;
  QString *pQStack_14;
  QString *pQStack_10;

  pQStack_18 = this;
  pQStack_14 = param_1;
  pQStack_10 = param_2;
  QFile((QFile *)&pQStack_18,(QString *)this);
  uVar1 = copy((QFile *)&pQStack_18,param_1);
  ~QFile((QFile *)&pQStack_18);
  return uVar1;
}
