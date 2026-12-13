// 功能：功能未能确认；函数体调用了 FUN_001f0ae4、FUN_001f0b34。
// 名称：FUN_001f0a32
// 地址：0x1f0a32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f0a32(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001f0ae4(param_1);
    FUN_001f0b34(param_1,uVar1,param_2);
  }
  else {
    FUN_001f0abe(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x48;
  }
  return;
}
