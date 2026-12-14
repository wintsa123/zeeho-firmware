// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：FUN_41557f48
// 地址：0x41557f48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41557f48(uint param_1)

{
  int iVar1;

  if (param_1 < 10) {
    iVar1 = (param_1 & 0xffff) + 0x30;
  }
  else {
    iVar1 = (param_1 & 0xffff) + 0x57;
  }
  return iVar1;
}
