// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_001d0084
// 地址：0x1d0084
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d0084(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_18;

  local_18 = param_2;
  if (param_2 == 0) {
    local_18 = *(int *)(param_1 + 4);
  }
  uVar1 = FUN_001cf80a(param_1);
  uVar1 = FUN_001d184a(local_18,uVar1);
  uVar2 = FUN_001d3022(param_1);
  FUN_001d3002(uVar1,uVar2);
  return uVar1;
}
