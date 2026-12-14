// 功能：实现 Pwd_flag_inter：处理相关业务逻辑；调用 rand，操作全局量 DAT_001316b0，根据条件分支处理，返回处理结果。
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
