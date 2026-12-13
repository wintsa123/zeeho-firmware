// 功能：功能未能确认；函数体调用了 FUN_001d345e、FUN_001d1efa。
// 名称：FUN_001d1b68
// 地址：0x1d1b68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1b68(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_100 [244];

  FUN_001d345e(param_1);
  FUN_001d1efa(auStack_100,param_2,param_3,0);
  FUN_001d1c76(param_1,auStack_100);
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  FUN_001d3508(auStack_100);
  return uVar1;
}
