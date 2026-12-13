// 功能：功能未能确认；函数体调用了 FUN_00173694、FUN_0017581a。
// 名称：FUN_00175602
// 地址：0x175602
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00175602(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_00173694(param_2);
  FUN_0017581a(auStack_10,param_3,uVar1,param_3);
  FUN_0017584c(param_1,auStack_10);
  FUN_001755e8(auStack_10);
  return param_1;
}
