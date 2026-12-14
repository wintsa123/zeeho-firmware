// 功能：实现 utf8cpy：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：utf8cpy
// 地址：0x142608
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8cpy(char *param_1,char *param_2)

{
  char cVar1;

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
