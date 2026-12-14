// 功能：实现 boundingRect：处理相关业务逻辑；调用 QPainterPath::boundingRect、computeBoundingRect，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x41b90148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::boundingRect() const */

undefined4 __thiscall QPainterPath::boundingRect(QPainterPath *this)

{
  int iVar1;
  undefined4 local_18;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1e) < 0) {
      computeBoundingRect(this);
    }
    local_18 = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_18;
}
