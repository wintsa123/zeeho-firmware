// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// 名称：effectiveMaxSize
// 地址：0x41bb2840
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::effectiveMaxSize(QSizeF const&) const */

undefined8 __thiscall QGridLayoutItem::effectiveMaxSize(QGridLayoutItem *this,QSizeF *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  float local_28;
  float local_24;
  undefined8 local_20;

  local_28 = *(float *)param_1;
  local_24 = *(float *)(param_1 + 4);
  uVar1 = (**(code **)(*(int *)this + 8))(this,2);
  uVar2 = (**(code **)(*(int *)this + 8))(this,1);
  if (((uVar1 & 1) == 0) || ((uVar2 & 1) == 0)) {
    local_20 = (**(code **)(*(int *)this + 0xc))(this,1,param_1);
    if ((uVar1 & 1) == 0) {
      local_24 = (float)((ulonglong)local_20 >> 0x20);
    }
    if ((uVar2 & 1) == 0) {
      local_28 = (float)local_20;
    }
  }
  if ((local_28 < 0.0) || (local_24 < 0.0)) {
    uVar3 = (**(code **)(*(int *)this + 0xc))(this,2,&local_28);
    if (local_28 == -1.0) {
      local_28 = (float)uVar3;
    }
    if (local_24 == -1.0) {
      local_24 = (float)((ulonglong)uVar3 >> 0x20);
    }
  }
  return CONCAT44(local_24,local_28);
}
