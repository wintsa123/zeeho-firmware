// 功能：功能未能确认；函数体调用了 FUN_001bf628。
// 名称：FUN_001c198c
// 地址：0x1c198c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c198c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001bf628(param_2,0);
  if (((iVar1 == 0) && (iVar1 = FUN_001bf628(param_2,1), iVar1 == 0)) &&
     (iVar1 = FUN_001bf628(param_2,2), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
