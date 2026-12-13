// 功能：功能未能确认；函数体调用了 FUN_41b35824、FUN_41ae3b82。
// 名称：handlerForObject
// 地址：0x41b354b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::handlerForObject(int) const */

undefined4 __thiscall
QAbstractTextDocumentLayout::handlerForObject(QAbstractTextDocumentLayout *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [2];
  undefined4 local_1c;
  undefined1 auStack_18 [12];

  local_24[0] = param_1;
  FUN_41b35824(&local_1c,*(int *)(this + 4) + 0x40,local_24);
  iVar1 = FUN_41ae3b82(auStack_18);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_1c;
  }
  FUN_41ad7864(auStack_18);
  return uVar2;
}
