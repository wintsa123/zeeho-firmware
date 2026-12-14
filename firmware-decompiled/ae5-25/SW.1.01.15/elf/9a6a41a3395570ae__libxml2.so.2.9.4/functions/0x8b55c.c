// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0008b55c
// 地址：0x8b55c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0008b55c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if (uVar1 == 0xe) {
    return (param_1[0xc] & 3) >> 1;
  }
  if (uVar1 < 0xf) {
    if (uVar1 - 4 < 2) {
      return (param_1[0xc] & 0xf) >> 3;
    }
  }
  else if (uVar1 == 0xf) {
    return param_1[0xf] & 1;
  }
  return 1;
}
