// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fb694，返回处理结果。
// 名称：FUN_414fb6ca
// 地址：0x414fb6ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414fb6ca(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_414fb694();
  return iVar1 + param_2 * 0x20;
}
