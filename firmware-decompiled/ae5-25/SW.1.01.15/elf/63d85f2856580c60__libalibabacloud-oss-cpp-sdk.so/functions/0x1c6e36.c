// 功能：功能未能确认；函数体调用了 FUN_001c92ba、FUN_001c92dc。
// 名称：FUN_001c6e36
// 地址：0x1c6e36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c6e36(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = FUN_001c92ba(param_1);
  uVar2 = FUN_001c92dc(param_1);
  uVar3 = FUN_001c92ba(param_2);
  uVar4 = FUN_001c92dc(param_2);
  uVar1 = FUN_001c92fe(uVar1,uVar2,uVar3,uVar4);
  return uVar1;
}
