// 功能：功能未能确认；函数体调用了 FUN_00040c02、FUN_0002171a。
// 名称：FUN_000410a6
// 地址：0x410a6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000410a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_24 [24];
  undefined4 local_c;

  FUN_00040c02(auStack_24);
  FUN_0002171a(auStack_24,1);
  iVar1 = FUN_00040c6e(auStack_24,param_5,param_6);
  if (((iVar1 == 0) || (iVar1 = FUN_00040e52(auStack_24,param_1,param_2), iVar1 == 0)) ||
     (iVar1 = FUN_00040e9c(auStack_24,param_3,param_4), iVar1 == 0)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  FUN_0004113e(auStack_24);
  return local_c;
}
