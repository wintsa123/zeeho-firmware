// 功能：实现 pwd_flag_513b_pwd5：处理相关业务逻辑；调用 rand，操作全局量 DAT_00131228，根据条件分支处理，返回处理结果。
// 名称：pwd_flag_513b_pwd5
// 地址：0x184bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int pwd_flag_513b_pwd5(int param_1)

{
  int iVar1;

  if (param_1 == 0xcdea) {
    return 0xddde;
  }
  if (param_1 != 0xfabb) {
    return 0x1345;
  }
  if (DAT_00131228 == 0xfabb) {
    return 0xdcde;
  }
  iVar1 = rand();
  return iVar1;
}
