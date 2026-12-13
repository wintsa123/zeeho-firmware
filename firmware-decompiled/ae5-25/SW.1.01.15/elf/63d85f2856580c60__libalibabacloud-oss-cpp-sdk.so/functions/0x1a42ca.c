// 功能：功能未能确认；函数体调用了 FUN_001a43ce、FUN_001a39de。
// 名称：FUN_001a42ca
// 地址：0x1a42ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a42ca(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001a43ce(param_1 + 0xc);
  uVar2 = FUN_001a39de(param_1);
  FUN_001a43e6(uVar1,uVar2);
  return;
}
