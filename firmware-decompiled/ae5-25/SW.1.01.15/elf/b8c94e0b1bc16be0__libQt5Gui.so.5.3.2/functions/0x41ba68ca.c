// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：frameStartIndex
// 地址：0x41ba68ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::frameStartIndex(int) const */

undefined4 __thiscall QPaintBuffer::frameStartIndex(QPaintBuffer *this,int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)
             (*(int *)(*(int *)(this + 0xc) + 0x14) +
              (param_1 + *(int *)(*(int *)(*(int *)(this + 0xc) + 0x14) + 8)) * 4 + 0xc);
  }
  return uVar1;
}
