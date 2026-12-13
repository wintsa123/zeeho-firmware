// 功能：QDir：按下标访问元素。
// 名称：operator[]
// 地址：0x415520a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::operator[](int) const */

int QDir::operator[](int param_1)

{
  undefined4 *puVar1;
  int *in_r1;
  int iVar2;

  iVar2 = *in_r1;
  FUN_41553578(iVar2);
  puVar1 = (undefined4 *)FUN_415131ae(iVar2 + 8);
  *(undefined4 *)param_1 = *puVar1;
  FUN_414d5462();
  return param_1;
}
