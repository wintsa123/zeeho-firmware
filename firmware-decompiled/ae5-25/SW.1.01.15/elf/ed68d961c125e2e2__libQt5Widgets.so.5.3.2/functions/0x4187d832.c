// 功能：实现 invalidate：处理相关业务逻辑；调用 QLayout::invalidate、update，读写参数对象字段，返回处理结果。
// 名称：invalidate
// 地址：0x4187d832
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::invalidate() */

void __thiscall QLayout::invalidate(QLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x68) = 0xffffffff;
  update(this);
  return;
}
