// 功能：功能未能确认；函数体调用了 FUN_41dc1cf4、FUN_41dbcfcc。
// 名称：vswscanf
// 地址：0x41dbafa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vswscanf(wchar_t *__s,wchar_t *__format,__gnuc_va_list __arg)

{
  int iVar1;
  undefined1 auStack_154 [148];
  undefined1 auStack_c0 [72];
  undefined4 local_78;

  local_78 = 0;
  FUN_41dc1cf4(auStack_c0,0x8000,0,auStack_154,&DAT_41e5fe00);
  FUN_41dbcfcc(auStack_c0,1);
  FUN_41dbbc00(auStack_c0,__s,0,0);
  iVar1 = FUN_41dac058(auStack_c0,__format,__arg,0);
  return iVar1;
}
