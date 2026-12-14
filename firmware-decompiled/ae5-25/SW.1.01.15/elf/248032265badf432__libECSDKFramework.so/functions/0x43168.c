// 功能：以 C 字符串构造 std::string：先计算长度再转交范围构造函数。
// 名称：FUN_00043168
// 地址：0x43168
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

int * FUN_00043168(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  int *extraout_r3;
  int *piVar3;

  piVar3 = param_1 + 2;
  pcVar2 = (char *)0xffffffff;
  *param_1 = (int)piVar3;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar2 = param_2 + sVar1;
    piVar3 = extraout_r3;
  }
  FUN_00043104(param_1,param_2,pcVar2,piVar3,param_4);
  return param_1;
}
