// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x100，返回处理结果。
// 名称：FUN_41b06310
// 地址：0x41b06310
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b06310(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  for (iVar3 = 0; iVar2 = *param_1, iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1) {
    iVar1 = (uint)*(ushort *)(iVar2 + iVar3 * 2 + *(int *)(iVar2 + 0xc)) + iVar1 * 0x100;
  }
  return iVar1;
}
