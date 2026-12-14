// 功能：实现 utf8nsize_lazy：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：utf8nsize_lazy
// 地址：0x14291c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8nsize_lazy(char *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (param_2 == iVar1) {
        return iVar1;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  return iVar1;
}
