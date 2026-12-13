// 功能：调用 strlen 计算字符串长度。
// 名称：plist_set_string_val
// 地址：0x17c98
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_set_string_val(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_00016c54(param_1,3,param_2,0,sVar1,0);
  return;
}
