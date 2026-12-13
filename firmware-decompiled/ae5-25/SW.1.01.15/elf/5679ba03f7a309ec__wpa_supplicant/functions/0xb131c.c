// 功能：功能未能确认；函数体调用了 FUN_000b12f0。
// 名称：FUN_000b131c
// 地址：0xb131c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b131c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_4;
  uStack_c = param_3;
  FUN_000b12f0(param_1,param_2,1,&uStack_c,&local_10,param_5);
  return;
}
