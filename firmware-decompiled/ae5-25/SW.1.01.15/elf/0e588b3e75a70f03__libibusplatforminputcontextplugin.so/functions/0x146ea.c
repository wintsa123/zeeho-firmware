// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000146ea
// 地址：0x146ea
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000146ea(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != 0) {
    for (iVar1 = 0; (iVar1 != param_2 && (*(char *)(param_1 + iVar1) != '\0')); iVar1 = iVar1 + 1) {
    }
  }
  return;
}
