// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4191f88e
// 地址：0x4191f88e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191f88e(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  piVar1 = operator_new(4);
  *piVar1 = iVar2 + 0x10 + iVar3 * 4;
  *param_2 = piVar1;
  return;
}
