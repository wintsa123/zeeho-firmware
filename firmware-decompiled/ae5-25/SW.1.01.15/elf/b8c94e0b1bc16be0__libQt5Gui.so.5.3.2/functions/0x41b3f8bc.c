// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_41b3f8bc
// 地址：0x41b3f8bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b3f8bc(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(int *)(param_1 + 0xc) != param_2;
  if (bVar1) {
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  return bVar1;
}
