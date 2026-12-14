// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3b0、0x3ac。
// 名称：FUN_000d9f20
// 地址：0xd9f20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d9f20(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x3b0) <= iVar1) {
      return 0;
    }
    if ((*(int *)(*(int *)(param_1 + 0x3ac) + iVar1 * 8) == param_2) &&
       ((*(int *)(*(int *)(param_1 + 0x3ac) + iVar1 * 8 + 4) == param_3 || (param_3 == -1)))) break;
    iVar1 = iVar1 + 1;
  }
  return 1;
}
