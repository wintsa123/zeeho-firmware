// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QMetaType::typeName、FUN_4157fc8e，使用字符串 "QVariant::"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x415b371e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QVariant::Type) */

undefined4 operator<<(undefined4 param_1,int *param_2,QMetaType *param_3,undefined4 param_4)

{
  char *pcVar1;
  QTextStream *this;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *param_2;
  *(undefined1 *)(iVar2 + 0x14) = 0;
  uVar3 = FUN_414f55f2(param_2,"QVariant::",0,iVar2,param_4);
  if (param_3 == (QMetaType *)0x0) {
    pcVar1 = "Invalid";
  }
  else {
    pcVar1 = (char *)QMetaType::typeName(param_3,(int)((ulonglong)uVar3 >> 0x20));
  }
  FUN_414f55f2((int)uVar3,pcVar1);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  FUN_4157fc8e(param_1,param_2);
  return param_1;
}
