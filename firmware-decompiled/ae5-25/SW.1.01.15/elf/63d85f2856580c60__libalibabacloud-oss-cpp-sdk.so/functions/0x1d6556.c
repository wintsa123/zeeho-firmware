// 功能：功能未能确认；函数体调用了 FUN_001d69e8、FUN_001d65dc。
// 名称：FUN_001d6556
// 地址：0x1d6556
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d6556(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = FUN_001d69e8(param_1);
  if (cVar1 != '\x01') {
    FUN_001d65dc(param_1);
  }
  uVar2 = FUN_001d6a7c(param_1);
  return uVar2;
}
