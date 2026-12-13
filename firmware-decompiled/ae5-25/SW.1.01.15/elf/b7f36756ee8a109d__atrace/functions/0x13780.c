// 功能：功能未能确认；可见对 std::streambuf::sgetc 的调用。
// 名称：FUN_00013780
// 地址：0x13780
// 组件：atrace
// 反编译器：Ghidra 12.2

void FUN_00013780(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (param_1[1] == -1)) && (iVar1 = std::streambuf::sgetc(), iVar1 == -1)) {
    *param_1 = 0;
  }
  return;
}
