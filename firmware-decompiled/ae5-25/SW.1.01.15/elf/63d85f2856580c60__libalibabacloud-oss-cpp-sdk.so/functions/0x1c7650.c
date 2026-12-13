// 功能：功能未能确认；函数体调用了 FUN_001c76ea、FUN_001c9f60。
// 名称：FUN_001c7650
// 地址：0x1c7650
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c7650(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_001c76ea(param_1);
    uVar2 = FUN_001c9f60(param_2);
    FUN_001c9f9c(param_1,uVar1,uVar2);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = FUN_001c9f60(param_2);
    FUN_001c9f76(param_1,uVar2,uVar1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x20;
  }
  return;
}
