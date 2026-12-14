// 功能：实现 OPENSSL_strnlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_strnlen
// 地址：0x120250
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_strnlen(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (param_2 == 0) {
    return 0;
  }
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      return (int)pcVar1 - (int)param_1;
    }
    pcVar1 = pcVar2;
  } while (pcVar2 != param_1 + param_2);
  return (int)pcVar2 - (int)param_1;
}
