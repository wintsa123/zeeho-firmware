// 功能：QString：设置 Unicode。
// 名称：setUnicode
// 地址：0x4150f536
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::setUnicode(QChar const*, int) */

QString * __thiscall QString::setUnicode(QString *this,QChar *param_1,int param_2)

{
  resize(this,param_2);
  if ((param_1 != (QChar *)0x0) && (param_2 != 0)) {
    memcpy((void *)(*(int *)(*(int *)this + 0xc) + *(int *)this),param_1,param_2 << 1);
  }
  return this;
}
