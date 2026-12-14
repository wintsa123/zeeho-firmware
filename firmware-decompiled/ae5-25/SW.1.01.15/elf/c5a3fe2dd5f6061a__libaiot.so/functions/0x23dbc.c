// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023dbc
// 地址：0x23dbc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023dbc(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xc;
  }
  return uVar1;
}
