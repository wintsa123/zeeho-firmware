// 功能：实现 __isoc99_scanf：处理相关业务逻辑；调用 FUN_41da7cac。
// 名称：__isoc99_scanf
// 地址：0x41da7728
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __isoc99_scanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41da7cac(stdin,param_1,&uStack_c,2);
  return;
}
