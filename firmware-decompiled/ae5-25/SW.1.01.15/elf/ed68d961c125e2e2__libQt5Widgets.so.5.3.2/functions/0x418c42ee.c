// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_418c42ee
// 地址：0x418c42ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c42ee(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc) + param_3 * 2;
  for (iVar1 = 1;
      (param_3 + iVar1 < *(int *)(iVar3 + 4) &&
      (*(short *)(iVar3 + iVar2 + iVar1 * 2) == *(short *)(iVar3 + iVar2))); iVar1 = iVar1 + 1) {
  }
  return;
}
