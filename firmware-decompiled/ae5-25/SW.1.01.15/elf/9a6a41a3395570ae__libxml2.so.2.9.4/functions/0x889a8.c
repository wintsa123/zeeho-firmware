// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlAutomataIsDeterminist
// 地址：0x889a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataIsDeterminist(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 == -1) {
      iVar1 = FUN_0008630c();
      return iVar1;
    }
  }
  return iVar1;
}
