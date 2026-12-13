// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 4 处的操作。
// 名称：FUN_41afc742
// 地址：0x41afc742
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afc742(int *param_1)

{
  undefined1 *puVar1;

  if (*param_1 == 0) {
    puVar1 = operator_new(0xc);
    *param_1 = (int)puVar1;
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 8) = 1;
  }
  return *param_1;
}
