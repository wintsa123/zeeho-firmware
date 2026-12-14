// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b4f84、QPixmap::isNull，根据条件分支处理，返回处理结果。
// 名称：FUN_418b4fc2
// 地址：0x418b4fc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418b4fc2(uint *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_418b4f84();
  if ((iVar1 == 0) ||
     ((*(int *)(*(int *)(param_1[8] + 4) + 4) == 0 && (iVar1 = QPixmap::isNull(), iVar1 != 0)))) {
    uVar2 = 1;
  }
  else if ((param_1[8] == 0) || (iVar1 = QPixmap::isNull(), iVar1 != 0)) {
    if ((param_1[8] == 0) || (2 < *(int *)(*(int *)(param_1[8] + 4) + 4) - 0xfU)) {
      uVar2 = *param_1 & 1;
    }
    else {
      uVar2 = (*param_1 & 3) >> 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
