// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、FUN_414fb3dc、FUN_414fadb0、FUN_414fb0dc，操作全局量 PTR_FUN_414fb3e4_1_41782c18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414fb3e4
// 地址：0x414fb3e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fb3e4(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_414fb3e4_1_41782c18;
  iVar1 = FUN_414d5546(param_1[8]);
  if (iVar1 == 0) {
    FUN_414fb3dc(param_1[8]);
  }
  FUN_414fadb0(param_1 + 7);
  FUN_414fb0dc(param_1);
  return param_1;
}
