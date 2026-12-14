// 功能：实现 bits：处理相关业务逻辑；调用 QDistanceField::bits、FUN_41b53452，返回处理结果。
// 名称：bits
// 地址：0x41b51a34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::bits() */

undefined4 __thiscall QDistanceField::bits(QDistanceField *this)

{
  FUN_41b53452();
  return *(undefined4 *)(*(int *)this + 0x14);
}
