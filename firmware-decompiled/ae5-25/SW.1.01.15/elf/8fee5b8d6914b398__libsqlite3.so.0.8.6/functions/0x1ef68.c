// 功能：功能未能确认；可见将 0x200 写入 param_1 偏移 0x9c 处的操作。
// 名称：FUN_0001ef68
// 地址：0x1ef68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ef68(int param_1)

{
  int iVar1;
  code *pcVar2;

  if ((*(char *)(param_1 + 0xd) != '\0') ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x30))(), iVar1 << 0x13 < 0)) {
    *(undefined4 *)(param_1 + 0x9c) = 0x200;
    return;
  }
  pcVar2 = *(code **)(**(int **)(param_1 + 0x40) + 0x2c);
  if (pcVar2 == (code *)0x0) {
    iVar1 = 0x1000;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 < 0x20) {
      iVar1 = 0x200;
    }
    else if (0xffff < iVar1) {
      iVar1 = 0x10000;
    }
  }
  *(int *)(param_1 + 0x9c) = iVar1;
  return;
}
