// 功能：实现 bindtextdomain：处理相关业务逻辑；调用 FUN_41d92bc8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：bindtextdomain
// 地址：0x41d92ed0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 bindtextdomain(char *param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  local_c[0] = param_2;
  FUN_41d92bc8(param_1,local_c,0);
  return local_c[0];
}
