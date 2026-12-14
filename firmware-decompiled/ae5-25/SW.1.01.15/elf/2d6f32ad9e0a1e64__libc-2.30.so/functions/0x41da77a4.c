// 功能：实现 __isoc99_sscanf：处理相关业务逻辑；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41da7cac，操作全局量 DAT_41e6019c。
// 名称：__isoc99_sscanf
// 地址：0x41da77a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __isoc99_sscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_d0 [72];
  undefined4 local_88;
  undefined *local_38;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_88 = 0;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41dc1cf4(auStack_d0,0x8000,0xffffffff,0,0);
  local_38 = &DAT_41e6019c;
  FUN_41dc2a48(auStack_d0,param_1,0,0);
  FUN_41da7cac(auStack_d0,param_2,&uStack_8,2);
  return;
}
