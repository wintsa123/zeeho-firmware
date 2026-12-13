// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlListRemoveAll
// 地址：0x50050
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlListRemoveAll(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = 0;
    while (iVar1 = FUN_0004fe28(param_1,param_2), iVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
