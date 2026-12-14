// 功能：实现 depth：处理相关业务逻辑；调用 QImage::depth，根据条件分支处理，返回处理结果。
// 名称：depth
// 地址：0x41af0e78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::depth() const */

undefined4 __thiscall QImage::depth(QImage *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 0xc);
  }
  return uVar1;
}
