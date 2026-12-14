// 功能：实现 cellAt：处理相关业务逻辑；调用 QTextTable::cellAt、FUN_41b436b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cellAt
// 地址：0x41b43844
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::cellAt(int, int) const */

int QTextTable::cellAt(int param_1,int param_2)

{
  int in_r2;
  int in_r3;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  if (*(char *)(iVar2 + 0x70) != '\0') {
    FUN_41b436b0(iVar2);
  }
  if ((((in_r2 < 0) || (*(int *)(iVar2 + 0x68) <= in_r2)) || (in_r3 < 0)) ||
     (*(int *)(iVar2 + 0x6c) <= in_r3)) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(iVar2 + 100) + (in_r2 * *(int *)(iVar2 + 0x6c) + in_r3) * 4);
    *(int *)param_1 = param_2;
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return param_1;
}
