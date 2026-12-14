// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_4158c5e6
// 地址：0x4158c5e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158c5e6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2;
  while (iVar1 < (param_3 + -1) / 2) {
    iVar3 = iVar1 + 1;
    iVar2 = iVar3 * 2;
    if (*(int *)(param_1 + iVar3 * 8) < *(int *)(param_1 + (iVar3 * 2 + 0x3fffffff) * 4)) {
      iVar2 = iVar2 + -1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    iVar1 = iVar2;
  }
  if ((-1 < param_3 << 0x1f) && (iVar1 == (param_3 + -2) / 2)) {
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + (iVar1 + 1) * 8 + -4);
    iVar1 = (iVar1 + 1) * 2 + -1;
  }
  iVar2 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
  while( true ) {
    iVar3 = iVar2 >> 1;
    if ((iVar1 <= param_2) || (iVar2 = *(int *)(param_1 + iVar3 * 4), param_4 <= iVar2)) break;
    *(int *)(param_1 + iVar1 * 4) = iVar2;
    iVar2 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
    iVar1 = iVar3;
  }
  *(int *)(param_1 + iVar1 * 4) = param_4;
  return;
}
