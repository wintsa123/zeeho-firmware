// 功能：实现 bind_textdomain_codeset：初始化、分配或创建对象并建立所需关联；调用 FUN_41d92bc8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：bind_textdomain_codeset
// 地址：0x41d92ef8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 bind_textdomain_codeset(char *param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  local_c[0] = param_2;
  FUN_41d92bc8(param_1,0,local_c);
  return local_c[0];
}
