// 功能：功能未能确认；函数体调用了 FUN_000165cc。
// 名称：FUN_00018d04
// 地址：0x18d04
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00018d04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;
  undefined4 uStack_8;

  local_c = param_1 + 4;
  uStack_8 = param_3;
  FUN_000165cc(param_1 + 0x20,&local_c,param_3,local_c,param_1);
  return;
}
