// 功能：功能未能确认；函数体调用了 FUN_001cdb36、FUN_001cdb4c。
// 名称：FUN_001ccefe
// 地址：0x1ccefe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ccefe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  uVar1 = FUN_001cdb36(param_1);
  uVar2 = FUN_001cdb36(local_18);
  uVar3 = FUN_001cdb36(local_1c);
  uVar1 = FUN_001cdb4c(uVar1,uVar2,uVar3);
  uVar1 = FUN_001cdb70(&local_1c,uVar1);
  return uVar1;
}
