// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 9 处的操作。
// 名称：FUN_0001ee58
// 地址：0x1ee58
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001ee58(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if ((*(char *)(param_1 + 9) == '\b') && (*(char *)(param_1 + 8) != '\x03')) {
    puVar3 = (undefined1 *)(param_2 + *(int *)(param_1 + 4));
    puVar2 = (undefined1 *)(param_2 + *(int *)(param_1 + 4) * 2);
    while (puVar3 < puVar2) {
      puVar3 = puVar3 + -1;
      uVar1 = *puVar3;
      puVar2[-1] = uVar1;
      puVar2 = puVar2 + -2;
      *puVar2 = uVar1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) << 1;
    *(undefined1 *)(param_1 + 9) = 0x10;
    *(char *)(param_1 + 0xb) = *(char *)(param_1 + 10) << 4;
  }
  return;
}
