// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c4494
// 地址：0x418c4494
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c4494(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2 - *(int *)(param_1 + 8);
  if (uVar2 < 7) {
    iVar1 = *(int *)(param_1 + 0x30) + uVar2;
    if (7 < iVar1) {
      return iVar1 + -7;
    }
  }
  else {
    iVar1 = 7;
  }
  return iVar1;
}
