// 功能：实现 utf8cat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8cat
// 地址：0x1425b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8cat(char *param_1,char *param_2)

{
  char cVar1;

  if (*param_1 != '\0') {
    do {
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  *param_1 = '\0';
  return;
}
