// 功能：功能未能确认；函数体调用了 FUN_001d0986、FUN_001d06ae。
// 名称：FUN_001d328c
// 地址：0x1d328c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d328c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001d0986(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_001d06ae(iVar1,param_3);
  }
  return uVar2;
}
