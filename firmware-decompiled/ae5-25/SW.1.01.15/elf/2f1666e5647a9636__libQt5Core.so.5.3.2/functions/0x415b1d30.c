// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4178d124，根据条件分支处理，返回处理结果。
// 名称：FUN_415b1d30
// 地址：0x415b1d30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415b1d30(uint param_1)

{
  int iVar1;

  if (param_1 < 0x31) {
    iVar1 = 0;
  }
  else if (param_1 - 0x40 < 0x17) {
    iVar1 = 1;
  }
  else if (param_1 == 0x79) {
    iVar1 = 2;
  }
  else {
    iVar1 = 3;
  }
  return (&DAT_4178d124)[iVar1];
}
