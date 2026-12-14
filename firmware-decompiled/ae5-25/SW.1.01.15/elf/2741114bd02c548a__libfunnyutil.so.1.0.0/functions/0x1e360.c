// 功能：实现 fromUtf8：处理相关业务逻辑；调用 QString::fromUtf8、strlen、QString::fromUtf8_helper，根据条件分支处理，返回处理结果。
// 名称：fromUtf8
// 地址：0x1e360
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::fromUtf8(char const*, int) */

QString * __thiscall QString::fromUtf8(QString *this,char *param_1,int param_2)

{
  if ((param_1 != (char *)0x0) && (param_2 == -1)) {
    strlen(param_1);
  }
  ::QString::fromUtf8_helper((char *)this,(int)param_1);
  return this;
}
