// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7e5dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b85fd0
// 地址：0x41b85fd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85fd0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = param_2;
  uVar4 = param_4;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar1 = iVar2 + 1;
    iVar3 = iVar1 * 2;
    iVar1 = FUN_41b7e5dc(param_5,*(undefined4 *)(param_1 + iVar1 * 8),
                         *(undefined4 *)(param_1 + (iVar1 * 2 + 0x3fffffff) * 4),0x3fffffff,uVar4);
    if (iVar1 != 0) {
      iVar3 = iVar3 + -1;
    }
    *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar2 = iVar3;
  }
  iVar1 = param_3 << 0x1f;
  if ((-1 < iVar1) && (iVar2 == (param_3 + -2) / 2)) {
    iVar1 = *(int *)(param_1 + (iVar2 + 1) * 8 + -4);
    *(int *)(param_1 + iVar2 * 4) = iVar1;
    iVar2 = (iVar2 + 1) * 2 + -1;
  }
  iVar3 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while( true ) {
    iVar3 = iVar3 >> 1;
    if ((iVar2 <= param_2) ||
       (iVar1 = FUN_41b7e5dc(param_5,*(undefined4 *)(param_1 + iVar3 * 4),param_4,iVar1,uVar4),
       iVar1 == 0)) break;
    *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
    iVar2 = iVar3;
    iVar3 = iVar1;
  }
  *(undefined4 *)(param_1 + iVar2 * 4) = param_4;
  return;
}
