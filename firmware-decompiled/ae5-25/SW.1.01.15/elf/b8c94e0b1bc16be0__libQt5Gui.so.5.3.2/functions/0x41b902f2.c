// 功能：实现 controlPointRect：处理相关业务逻辑；调用 QPainterPath::controlPointRect、computeControlPointRect，根据条件分支处理，返回处理结果。
// 名称：controlPointRect
// 地址：0x41b902f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::controlPointRect() const */

undefined4 __thiscall QPainterPath::controlPointRect(QPainterPath *this)

{
  int iVar1;
  undefined4 local_18;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1d) < 0) {
      computeControlPointRect(this);
    }
    local_18 = *(undefined4 *)(iVar1 + 0x20);
  }
  return local_18;
}
