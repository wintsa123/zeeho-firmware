// 功能：功能未能确认；函数体调用了 FUN_001d3c12、FUN_001d3c2a。
// 名称：FUN_001d16c6
// 地址：0x1d16c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d16c6(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar1 = FUN_001d3c12(param_1 + 0x5c);
    if (iVar1 <= local_c) {
      return;
    }
    piVar2 = (int *)FUN_001d3c2a(param_1 + 0x5c,local_c);
    if (param_2 == *piVar2) break;
    local_c = local_c + 1;
  }
  FUN_001d3c4a(param_1 + 0x5c,local_c);
  return;
}
