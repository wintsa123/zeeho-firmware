// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d23ea6
// 地址：0x2d23ea6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d23ea6(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 + param_2 * 4);
  iVar2 = *piVar1;
  if (iVar2 < 0x21) {
    if (iVar2 == 0x20) {
      *piVar1 = 0;
      return;
    }
    if (iVar2 < 0) {
      return;
    }
    if (iVar2 == 0x1f) {
      return;
    }
    iVar2 = iVar2 + 1;
  }
  else {
    iVar2 = iVar2 + -1;
  }
  *piVar1 = iVar2;
  return;
}
