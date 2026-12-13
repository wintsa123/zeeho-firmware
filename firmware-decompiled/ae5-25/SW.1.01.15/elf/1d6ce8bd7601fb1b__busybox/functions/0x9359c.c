// 功能：功能未能确认；函数体调用了 FUN_0001c630、FUN_0009950c。
// 名称：FUN_0009359c
// 地址：0x9359c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009359c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_0001c630(0,&local_c,4,param_4,param_1);
  FUN_0009950c(local_c);
  return;
}
