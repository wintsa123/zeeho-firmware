// 功能：功能未能确认；函数体调用了 FUN_001cdcf8、FUN_001cdd4a。
// 名称：FUN_001cd244
// 地址：0x1cd244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cd244(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = FUN_001cdcf8(param_1);
  uVar2 = FUN_001cdcf8(local_18);
  uVar3 = FUN_001cdcf8(local_1c);
  uVar1 = FUN_001cdd4a(uVar1,uVar2,uVar3);
  uVar1 = FUN_001cdd32(&local_1c,uVar1);
  return uVar1;
}
