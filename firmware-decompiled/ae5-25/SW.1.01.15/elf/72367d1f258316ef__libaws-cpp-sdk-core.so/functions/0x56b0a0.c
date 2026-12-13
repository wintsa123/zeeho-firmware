// 功能：功能未能确认；可见对 setenv 的调用。
// 名称：aws_set_environment_value
// 地址：0x56b0a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_set_environment_value(undefined4 param_1,undefined4 param_2)

{
  char *__name;
  char *__value;
  int iVar1;
  undefined4 uVar2;

  __name = (char *)FUN_0056afc2(param_1);
  __value = (char *)FUN_0056afc2(param_2);
  iVar1 = setenv(__name,__value,1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056afa8(0x28);
  }
  return uVar2;
}
