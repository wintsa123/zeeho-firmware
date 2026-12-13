// 功能：功能未能确认；可见对 getenv、aws_string_new_from_c_str 的调用。
// 名称：aws_get_environment_value
// 地址：0x56b04a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_get_environment_value(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)FUN_0056afc2(param_2);
  pcVar1 = getenv(pcVar1);
  if (pcVar1 == (char *)0x0) {
    *param_3 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = aws_string_new_from_c_str(param_1,pcVar1);
    *param_3 = iVar2;
    if (*param_3 == 0) {
      uVar3 = FUN_0056afa8(0x27);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
