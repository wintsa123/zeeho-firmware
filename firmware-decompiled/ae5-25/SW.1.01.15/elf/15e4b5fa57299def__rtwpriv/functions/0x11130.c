// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff0000、0xff000000、0xf0000000，返回处理结果。
// 名称：FUN_00011130
// 地址：0x11130
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00011130(uint param_1)

{
  int iVar1;

  if ((param_1 & 0xffff0000) == 0) {
    param_1 = param_1 << 0x10;
    iVar1 = 0x10;
  }
  else {
    iVar1 = 0;
  }
  if ((param_1 & 0xff000000) == 0) {
    param_1 = param_1 << 8;
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0xf0000000) == 0) {
    param_1 = param_1 << 4;
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0xc0000000) == 0) {
    param_1 = param_1 << 2;
    iVar1 = iVar1 + 2;
  }
  if ((int)param_1 < 0) {
    return iVar1;
  }
  if ((int)(param_1 << 1) < 0) {
    return iVar1 + 1;
  }
  return 0x20;
}
