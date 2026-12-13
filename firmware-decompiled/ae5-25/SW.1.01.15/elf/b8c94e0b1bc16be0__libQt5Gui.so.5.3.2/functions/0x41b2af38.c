// 功能：功能未能确认；函数体调用了 FUN_41b2f670、FUN_41b2cfee。
// 名称：clear
// 地址：0x41b2af38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::clear() */

void QTextDocument::clear(void)

{
  int in_r0;
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = *(int *)(in_r0 + 4);
  FUN_41b2f670(iVar1);
  local_14[0] = *(undefined4 *)(iVar1 + 0xac);
  *(undefined4 **)(iVar1 + 0xac) = &QMapDataBase::shared_null;
  FUN_41b2cfee(local_14);
  return;
}
