// 功能：功能未能确认；可见对 rand 的调用。
// 名称：Pwd_flag_inter
// 地址：0x1ce88
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int Pwd_flag_inter(int param_1)

{
  int iVar1;

  if (param_1 != 0xfd4f) {
    iVar1 = rand();
    return iVar1;
  }
  if (DAT_001316b0 == 1) {
    return 0xfd5f;
  }
  iVar1 = rand();
  return iVar1;
}
