// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d38074
// 地址：0x2d38074
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d38074(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  while( true ) {
    if (param_4 <= iVar1) {
      return 0;
    }
    iVar2 = *(int *)(param_2 + iVar1 * 8 + 4) + *(int *)(param_2 + iVar1 * 8);
    if (param_3 < iVar2) break;
    *(int *)(param_1 + iVar1 * 4) = iVar2;
    iVar1 = iVar1 + 1;
  }
  return 1;
}
