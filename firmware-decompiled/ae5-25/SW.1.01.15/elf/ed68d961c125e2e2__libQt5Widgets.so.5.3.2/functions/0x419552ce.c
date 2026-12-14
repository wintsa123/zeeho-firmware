// 功能：实现 transformOriginPoint：转换、编码或序列化数据；调用 QGraphicsItem::transformOriginPoint，根据条件分支处理，返回处理结果。
// 名称：transformOriginPoint
// 地址：0x419552ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::transformOriginPoint() const */

undefined8 __thiscall QGraphicsItem::transformOriginPoint(QGraphicsItem *this)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x48);
  if (iVar1 == 0) {
    local_8 = 0;
    local_4 = 0;
  }
  else {
    local_4 = *(undefined4 *)(iVar1 + 0x38);
    local_8 = *(undefined4 *)(iVar1 + 0x34);
  }
  return CONCAT44(local_4,local_8);
}
