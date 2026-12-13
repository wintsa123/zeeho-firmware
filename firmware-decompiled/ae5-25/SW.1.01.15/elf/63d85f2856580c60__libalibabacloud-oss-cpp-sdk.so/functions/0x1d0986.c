// 功能：功能未能确认；函数体调用了 FUN_001d0580、FUN_001d2dfe。
// 名称：FUN_001d0986
// 地址：0x1d0986
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d0986(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  local_c = *(int *)(param_1 + 0x38);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    uVar1 = FUN_001d0580(local_c);
    iVar2 = FUN_001d2dfe(uVar1,param_2,0x7fffffff);
    if (iVar2 != 0) break;
    local_c = *(int *)(local_c + 0x20);
  }
  return local_c;
}
