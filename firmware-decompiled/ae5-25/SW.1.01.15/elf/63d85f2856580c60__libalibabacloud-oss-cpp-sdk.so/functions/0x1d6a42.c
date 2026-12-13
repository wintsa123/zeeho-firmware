// 功能：功能未能确认；可见对 load、size 的调用。
// 名称：FUN_001d6a42
// 地址：0x1d6a42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d6a42(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(*param_1 + 0x58),5);
  if ((iVar1 == 0) &&
     (iVar1 = std::vector<void*,std::allocator<void*>>::size
                        ((vector<void*,std::allocator<void*>> *)*param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
