// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x10 处的操作。
// 名称：FUN_0008eb3e
// 地址：0x8eb3e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008eb3e(int param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 != 0) {
    if (*(code **)(iVar2 + 0x28) != (code *)0x0) {
      (**(code **)(iVar2 + 0x28))();
      if ((((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
          (pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10), pcVar1 != (char *)0x0)) &&
         ((*pcVar1 == '/' && (pcVar1[1] == '>')))) {
        *(undefined2 *)(*(int *)(param_1 + 0x34) + 0x3a) = 1;
      }
    }
    *(undefined4 *)(iVar2 + 0x10) = 1;
  }
  return;
}
