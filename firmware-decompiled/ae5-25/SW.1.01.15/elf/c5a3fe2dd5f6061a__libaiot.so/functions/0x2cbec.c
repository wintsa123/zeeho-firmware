// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0002cbec
// 地址：0x2cbec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cbec(uint *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if ((1 << (param_2 - 1U & 0xff) & *param_1) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
