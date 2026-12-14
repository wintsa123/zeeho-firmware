// 功能：实现 frameStartIndex：初始化、分配或创建对象并建立所需关联；调用 QPaintBuffer::frameStartIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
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
