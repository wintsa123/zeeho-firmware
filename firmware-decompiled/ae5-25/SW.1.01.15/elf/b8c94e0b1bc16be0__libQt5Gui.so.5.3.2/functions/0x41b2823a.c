// 功能：功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0x6c 处的操作。
// 名称：markContentsDirty
// 地址：0x41b2823a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::markContentsDirty(int, int) */

void QTextDocument::markContentsDirty(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_41b2d870(iVar2);
  if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xf8) << 0x1e)) &&
     (piVar1 = *(int **)(iVar2 + 0x94), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x48))
              (piVar1,*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
               *(undefined4 *)(iVar2 + 0x74));
    *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
  }
  return;
}
