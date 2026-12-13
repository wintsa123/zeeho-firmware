// 功能：功能未能确认；可见对 strlen、QString::fromLocal8Bit_helper 的调用。
// 名称：fromLocal8Bit
// 地址：0xf76c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::fromLocal8Bit(char const*, int) */

QString * __thiscall QString::fromLocal8Bit(QString *this,char *param_1,int param_2)

{
  if ((param_1 != (char *)0x0) && (param_2 == -1)) {
    strlen(param_1);
  }
  ::QString::fromLocal8Bit_helper((char *)this,(int)param_1);
  return this;
}
