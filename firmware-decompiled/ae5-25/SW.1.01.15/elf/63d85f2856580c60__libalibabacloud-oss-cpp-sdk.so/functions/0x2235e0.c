// 功能：功能未能确认；函数体调用了 FUN_0022364c、FUN_00223814。
// 名称：FUN_002235e0
// 地址：0x2235e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002235e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_0022364c(param_1);
    FUN_00223814(param_1,uVar1,param_2);
  }
  else {
    FUN_002237c2(param_1,*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 200;
  }
  return;
}
