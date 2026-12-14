// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d59e
// 地址：0xd59e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000d59e(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  if (param_3 == 0) {
    return 0;
  }
  iVar1 = 0;
  while( true ) {
    uVar2 = (uint)*(byte *)(param_1 + iVar1);
    if (uVar2 != *(byte *)(param_2 + iVar1)) {
      return uVar2 - *(byte *)(param_2 + iVar1);
    }
    if (uVar2 == 0) break;
    iVar1 = iVar1 + 1;
    if (param_3 == iVar1) {
      return 0;
    }
  }
  return 0;
}
