// 功能：调用 sprintf 并返回其结果。
// 名称：version_get
// 地址：0xc05f46e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int version_get(char *param_1)

{
  int iVar1;

  iVar1 = sprintf(param_1,"version: driver(%s) hw(%x)\n","1.0.3",_DAT_c084afd4);
  return iVar1;
}
