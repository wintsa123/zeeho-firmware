// 功能：功能未能确认；函数体调用了 FUN_000c4bec。
// 名称：FUN_000c4c90
// 地址：0xc4c90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_000c4bec(param_1,param_2,&local_c,param_4,param_1);
  return local_c;
}
