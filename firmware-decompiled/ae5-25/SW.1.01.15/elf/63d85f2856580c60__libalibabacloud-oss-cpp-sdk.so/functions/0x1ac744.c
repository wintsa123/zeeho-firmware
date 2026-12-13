// 功能：功能未能确认；函数体调用了 FUN_001ac6b8、FUN_001ac71a。
// 名称：FUN_001ac744
// 地址：0x1ac744
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ac744(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001ac6b8();
  if (iVar1 == 0) {
    uVar2 = FUN_001ac71a(param_1,param_2);
  }
  else {
    uVar2 = FUN_001ac6e4(param_1,param_2);
  }
  return uVar2;
}
