// 功能：实现 delta：处理相关业务逻辑；调用 QPanGesture::delta，返回处理结果。
// 名称：delta
// 地址：0x4188bd70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::delta() const */

undefined8 __thiscall QPanGesture::delta(QPanGesture *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  return CONCAT44(*(float *)(iVar1 + 0x68) - *(float *)(iVar1 + 0x60),
                  *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x5c));
}
