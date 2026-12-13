// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0034033c
// 地址：0x34033c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034033c(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_1);
  if (sVar1 == 0) {
    uVar2 = 0;
  }
  else if ((sVar1 == 1) && (*param_1 == 'Z')) {
    uVar2 = 1;
  }
  else if (((sVar1 == 5) && (((*param_1 == '+' && (param_1[1] == '0')) && (param_1[2] == '0')))) &&
          ((param_1[3] == '0' && (param_1[4] == '0')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
