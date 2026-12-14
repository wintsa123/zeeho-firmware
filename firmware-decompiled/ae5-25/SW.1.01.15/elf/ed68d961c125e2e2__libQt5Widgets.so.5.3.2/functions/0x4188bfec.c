// 功能：实现 verticalDirection：处理相关业务逻辑；调用 QSwipeGesture::verticalDirection，根据条件分支处理，返回处理结果。
// 名称：verticalDirection
// 地址：0x4188bfec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::verticalDirection() const */

undefined4 __thiscall QSwipeGesture::verticalDirection(QSwipeGesture *this)

{
  undefined4 uVar1;
  float fVar2;

  fVar2 = *(float *)(*(int *)(this + 4) + 100);
  if ((0.0 < fVar2) && (fVar2 != 180.0)) {
    if (fVar2 < 180.0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
    return uVar1;
  }
  return 0;
}
