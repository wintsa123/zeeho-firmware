// 功能：功能未能确认；函数体调用了 FUN_001bcbf0、FUN_001bce44。
// 名称：FUN_001bcbb6
// 地址：0x1bcbb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bcbb6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001bcbf0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_001bce44(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
