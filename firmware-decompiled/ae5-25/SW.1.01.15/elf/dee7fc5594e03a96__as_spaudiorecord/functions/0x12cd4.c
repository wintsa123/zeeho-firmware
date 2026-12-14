// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00012cd4
// 地址：0x12cd4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_00012cd4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
