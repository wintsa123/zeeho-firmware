// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_001d04d8
// 地址：0x1d04d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d04d8(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_18;

  local_18 = param_2;
  if (param_2 == 0) {
    local_18 = *(int *)(param_1 + 4);
  }
  uVar1 = FUN_001cf80a(param_1);
  uVar1 = FUN_001d18bc(local_18,uVar1);
  return uVar1;
}
