// 功能：功能未能确认；函数体调用了 FUN_001fc422、FUN_001fc470。
// 名称：FUN_001fc370
// 地址：0x1fc370
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fc370(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001fc422(param_1);
    FUN_001fc470(param_1,uVar1,param_2);
  }
  else {
    FUN_001fc3fc(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x90;
  }
  return;
}
