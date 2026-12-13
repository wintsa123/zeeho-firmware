// 功能：功能未能确认；函数体调用了 FUN_41dc1cf4、FUN_41dbcfcc。
// 名称：__isoc99_vswscanf
// 地址：0x41dd80e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __isoc99_vswscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_154 [148];
  undefined1 auStack_c0 [72];
  undefined4 local_78;

  local_78 = 0;
  FUN_41dc1cf4(auStack_c0,0x8000,0,auStack_154,&DAT_41e5fe00);
  FUN_41dbcfcc(auStack_c0,1);
  FUN_41dbbc00(auStack_c0,param_1,0,0);
  FUN_41dac058(auStack_c0,param_2,param_3,2);
  return;
}
