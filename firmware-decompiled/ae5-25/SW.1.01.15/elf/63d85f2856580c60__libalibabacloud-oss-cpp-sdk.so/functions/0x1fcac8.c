// 功能：功能未能确认；函数体调用了 FUN_0019b77a、FUN_001fcb72。
// 名称：FUN_001fcac8
// 地址：0x1fcac8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001fcac8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_1c;
  int local_14;

  local_1c = param_1;
  local_14 = param_3;
  while( true ) {
    if (local_1c == param_2) break;
    uVar1 = FUN_0019b77a(local_14);
    uVar2 = FUN_0019b77a(local_1c);
    FUN_001fcb72(uVar1,uVar2,param_4);
    local_1c = local_1c + 0x90;
    local_14 = local_14 + 0x90;
  }
  return local_14;
}
