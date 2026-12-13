// 功能：QTextList：移除 Item。
// 名称：removeItem
// 地址：0x41b451c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::removeItem(int) */

void __thiscall QTextList::removeItem(QTextList *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;

  if (-1 < param_1) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x48);
    if (param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      puVar2 = *(undefined4 **)(iVar1 + (param_1 + *(int *)(iVar1 + 8)) * 4 + 0x10);
      local_10 = *puVar2;
      local_c = puVar2[1];
      remove(this,(QTextBlock *)&local_10);
    }
  }
  return;
}
