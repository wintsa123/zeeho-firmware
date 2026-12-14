// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b70584
// 地址：0x41b70584
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70584(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;

  for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
    iVar1 = param_3 + iVar4 >> 3;
    bVar3 = *(byte *)(param_1 + iVar1);
    bVar2 = (byte)(1 << (param_3 + iVar4 & 7U));
    if (*(int *)(param_2 + iVar4 * 4) == 0) {
      bVar3 = bVar3 & ~bVar2;
    }
    else {
      bVar3 = bVar2 | bVar3;
    }
    *(byte *)(param_1 + iVar1) = bVar3;
  }
  return;
}
