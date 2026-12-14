// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffd、0x20000、0x100000，返回处理结果。
// 名称：FUN_0001bdb0
// 地址：0x1bdb0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bdb0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xfffffffd) == 1) {
    return 0x20000;
  }
  if (param_1 - 2 < 2) {
    uVar1 = 0x100000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
