// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_002bbfd0
// 地址：0x2bbfd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002bbfd0(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 & 3) == 2) {
    uVar2 = 4;
    uVar1 = 3;
  }
  else {
    uVar2 = 2;
    uVar1 = 1;
  }
  if ((param_1 & 4) == 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}
