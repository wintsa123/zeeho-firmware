// 功能：调用 strlen 计算字符串长度。
// 名称：thunk_FUN_00050744
// 地址：0x50760
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
thunk_FUN_00050744(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  FUN_00019d10(param_2,param_1,sVar1,0,param_4);
  return 0;
}
