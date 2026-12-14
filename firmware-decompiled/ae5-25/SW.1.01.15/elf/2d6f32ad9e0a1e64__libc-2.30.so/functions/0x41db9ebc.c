// 功能：实现 vsscanf：处理相关业务逻辑；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41da7cac，操作全局量 DAT_41e6019c，返回处理结果。
// 名称：vsscanf
// 地址：0x41db9ebc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  undefined1 auStack_c0 [72];
  undefined4 local_78;
  undefined *local_28;

  local_78 = 0;
  FUN_41dc1cf4(auStack_c0,0x8000,0xffffffff,0,0);
  local_28 = &DAT_41e6019c;
  FUN_41dc2a48(auStack_c0,__s,0,0);
  iVar1 = FUN_41da7cac(auStack_c0,__format,__arg,0);
  return iVar1;
}
