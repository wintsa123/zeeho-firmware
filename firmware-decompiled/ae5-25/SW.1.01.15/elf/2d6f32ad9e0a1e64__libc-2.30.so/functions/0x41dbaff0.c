// 功能：功能未能确认；函数体调用了 FUN_41dc1cf4、FUN_41dbcfcc。
// 名称：swscanf
// 地址：0x41dbaff0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int swscanf(wchar_t *__s,wchar_t *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_164 [148];
  undefined1 auStack_d0 [72];
  undefined4 local_88;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_88 = 0;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_41dc1cf4(auStack_d0,0x8000,0,auStack_164,&DAT_41e5fe00);
  FUN_41dbcfcc(auStack_d0,1);
  FUN_41dbbc00(auStack_d0,__s,0,0);
  iVar1 = FUN_41dac058(auStack_d0,__format,&uStack_8,0);
  return iVar1;
}
