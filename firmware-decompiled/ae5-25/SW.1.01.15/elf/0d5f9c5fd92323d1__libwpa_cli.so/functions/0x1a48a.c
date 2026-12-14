// 功能：实现 utf8_unescape：处理相关业务逻辑；调用 strlen，操作全局量 LAB_0001a4b8、LAB_0001a4bc，根据条件分支处理，包含循环遍历。
// 名称：utf8_unescape
// 地址：0x1a48a
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint utf8_unescape(char *param_1,size_t param_2,char *param_3,uint param_4)

{
  uint uVar1;
  size_t sVar2;

  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return 0;
  }
  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  if (*param_1 == '\'') {
    uVar1 = 0;
    if (param_2 == 0) goto LAB_0001a4b8;
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  }
  uVar1 = 0;
  while (param_2 != 0) {
    sVar2 = param_2 - 1;
    if (uVar1 == param_4) {
      return 0;
    }
    if (*param_1 == '\'') goto LAB_0001a4bc;
    if (*param_1 == '\\') {
      if (sVar2 == 0) {
        return 0;
      }
      sVar2 = param_2 - 2;
      param_1 = param_1 + 1;
    }
    uVar1 = uVar1 + 1;
    *param_3 = *param_1;
    param_2 = sVar2;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
LAB_0001a4b8:
  if (uVar1 < param_4) {
LAB_0001a4bc:
    *param_3 = '\0';
  }
  return uVar1;
}
