// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_42183aba
// 地址：0x42183aba
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint FUN_42183aba(code *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = (*param_1)(param_2);
  uVar2 = iVar1 + ~(iVar1 << 9);
  uVar2 = (uVar2 ^ uVar2 >> 0xe) * 0x11;
  return uVar2 ^ uVar2 >> 10;
}
