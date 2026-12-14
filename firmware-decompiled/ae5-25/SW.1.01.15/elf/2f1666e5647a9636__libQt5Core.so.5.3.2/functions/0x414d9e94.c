// 功能：实现 qgetenv：处理相关业务逻辑；调用 getenv、QByteArray::QByteArray，返回处理结果。
// 名称：qgetenv
// 地址：0x414d9e94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qgetenv(char const*) */

char * qgetenv(char *param_1)

{
  char *pcVar1;
  char *in_r1;

  pcVar1 = getenv(in_r1);
  QByteArray::QByteArray((QByteArray *)param_1,pcVar1,-1);
  return param_1;
}
