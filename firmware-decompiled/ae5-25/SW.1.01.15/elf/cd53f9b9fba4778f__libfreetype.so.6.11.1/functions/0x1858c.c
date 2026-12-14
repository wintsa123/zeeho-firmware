// 功能：实现 FT_MSB：处理相关业务逻辑；根据条件分支处理，使用常量 0x10000，返回处理结果。
// 名称：FT_MSB
// 地址：0x1858c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_MSB(uint param_1)

{
  int iVar1;

  if (param_1 < 0x10000) {
    iVar1 = 0;
  }
  else {
    param_1 = param_1 >> 0x10;
    iVar1 = 0x10;
  }
  if (0xff < param_1) {
    param_1 = param_1 >> 8;
    iVar1 = iVar1 + 8;
  }
  if (0xf < param_1) {
    param_1 = param_1 >> 4;
    iVar1 = iVar1 + 4;
  }
  if (3 < param_1) {
    param_1 = param_1 >> 2;
    iVar1 = iVar1 + 2;
  }
  if (1 < param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
