// 功能：QString::fromLocal8Bit：传入 C 字符串且长度 -1 时先 strlen 求长，再调用 fromLocal8Bit_helper 按本地 8 位编码构造 QString。
// 名称：fromLocal8Bit
// 地址：0x63a4c
// 组件：libcfeasyconnect.so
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
