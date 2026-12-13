// 功能：功能未能确认；函数体调用了 FUN_001cff56。
// 名称：FUN_001cfb02
// 地址：0x1cfb02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cfb02(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  local_c = *(int *)(param_1 + 0x1c);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = FUN_001cff56(local_c,param_2);
    if (iVar1 != 0) break;
    local_c = *(int *)(local_c + 0x28);
  }
  return iVar1;
}
