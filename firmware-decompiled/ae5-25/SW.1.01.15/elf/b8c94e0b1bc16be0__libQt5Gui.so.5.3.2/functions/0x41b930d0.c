// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9307e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b930d0
// 地址：0x41b930d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b930d0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  FUN_41b9307e(iVar1 + *(int *)(iVar1 + 0xc),
               *(int *)(iVar1 + 0xc) + -8 + *(int *)(iVar1 + 4) * 8 + iVar1);
  return;
}
