// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff8000、0xff800000、0xf8000000，返回处理结果。
// 名称：FUN_0002a47c
// 地址：0x2a47c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_0002a47c(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 1) {
    param_1 = ~param_1;
  }
  if ((param_1 & 0xffff8000) == 0) {
    iVar1 = 0x10;
  }
  else {
    iVar1 = 0;
  }
  if ((param_1 << iVar1 & 0xff800000) == 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 << iVar1 & 0xf8000000) == 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 << iVar1 & 0xe0000000) == 0) {
    iVar1 = iVar1 + 2;
  }
  if ((param_1 << iVar1 & 0xc0000000) == 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
