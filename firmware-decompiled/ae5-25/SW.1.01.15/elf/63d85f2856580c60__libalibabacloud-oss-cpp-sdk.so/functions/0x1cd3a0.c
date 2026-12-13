// 功能：功能未能确认；函数体调用了 FUN_001cc48e、FUN_001cdd96。
// 名称：FUN_001cd3a0
// 地址：0x1cd3a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cd3a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_1c;
  int local_14;

  local_1c = param_1;
  local_14 = param_3;
  while( true ) {
    if (local_1c == param_2) break;
    uVar1 = FUN_001cc48e(local_14);
    uVar2 = FUN_001cc48e(local_1c);
    FUN_001cdd96(uVar1,uVar2,param_4);
    local_1c = local_1c + 0x20;
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
