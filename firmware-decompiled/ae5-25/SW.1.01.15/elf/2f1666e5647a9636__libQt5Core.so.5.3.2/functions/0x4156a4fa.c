// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_4156a4fa
// 地址：0x4156a4fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

short FUN_4156a4fa(uint param_1)

{
  short sVar1;

  sVar1 = (short)param_1;
  if (param_1 < 0x61) {
    if (param_1 < 0x41) {
      sVar1 = sVar1 + -0x30;
    }
    else {
      sVar1 = sVar1 + -0x37;
    }
  }
  else {
    sVar1 = sVar1 + -0x57;
  }
  return sVar1;
}
