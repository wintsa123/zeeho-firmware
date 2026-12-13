// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlRegexpIsDeterminist
// 地址：0x87b90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlRegexpIsDeterminist(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 == -1) {
      iVar1 = FUN_00087b20();
      return iVar1;
    }
  }
  return iVar1;
}
