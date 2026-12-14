// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7d72，读写参数对象字段。
// 名称：FUN_415d7da2
// 地址：0x415d7da2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d7da2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_415d7d72(param_1 + 0x48,1,param_3,param_4,param_4);
  iVar1 = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x4c) = iVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar1 * 4) = param_2;
  return;
}
