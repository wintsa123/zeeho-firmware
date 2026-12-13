// 功能：功能未能确认；函数体调用了 FUN_001475f8、FUN_00147530。
// 名称：mDNSPlatformPosixRefreshInterfaceList
// 地址：0x147ca0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNSPlatformPosixRefreshInterfaceList(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_001475f8();
  iVar1 = FUN_00147530(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffeffff;
  }
  return uVar2;
}
