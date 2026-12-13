// 功能：功能未能确认；函数体调用了 FUN_41e0d720、FUN_41e0db1c。
// 名称：FUN_41e0dfd8
// 地址：0x41e0dfd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0dfd8(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  if (*(uint *)(param_1 + 0x10) < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18))) {
    FUN_41e0d720();
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    param_2 = param_2 - *(int *)(param_1 + 0x14);
  }
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      puVar2 = *(undefined1 **)(param_1 + 0x1c);
      if (puVar2 < *(undefined1 **)(param_1 + 0x20)) {
LAB_41e0e014:
        *(undefined1 **)(param_1 + 0x1c) = puVar2 + 1;
        *puVar2 = 0x20;
      }
      else {
        iVar1 = FUN_41e0db1c(param_1,1);
        if (iVar1 != 0) {
          puVar2 = *(undefined1 **)(param_1 + 0x1c);
          goto LAB_41e0e014;
        }
      }
    } while (param_2 != 0);
  }
  return;
}
