// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d8270、FUN_415d2d64，操作全局量 DAT_4168a094，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d375a
// 地址：0x415d375a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d375a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_415d8270(param_1,&DAT_4168a094,param_3,param_4,param_4);
  for (; 0 < param_2; param_2 = param_2 + -1) {
    iVar1 = *(int *)(param_1 + 0x38);
    FUN_415d2d64(param_1,*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4));
  }
  return;
}
