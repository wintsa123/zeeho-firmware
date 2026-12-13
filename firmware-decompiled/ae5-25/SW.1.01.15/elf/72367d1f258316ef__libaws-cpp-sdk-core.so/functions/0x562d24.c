// 功能：功能未能确认；函数体调用了 FUN_00562c60。
// 名称：aws_error_lib_name
// 地址：0x562d24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_error_lib_name(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_00562c60(param_1);
  if (iVar1 == 0) {
    pcVar2 = "Unknown Error Code";
  }
  else {
    pcVar2 = *(char **)(iVar1 + 0xc);
  }
  return pcVar2;
}
