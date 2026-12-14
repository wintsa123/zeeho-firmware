// 功能：实现 totalDuration：处理相关业务逻辑；调用 QAbstractAnimation::totalDuration、loopCount，根据条件分支处理，返回处理结果。
// 名称：totalDuration
// 地址：0x414d4460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::totalDuration() const */

int __thiscall QAbstractAnimation::totalDuration(QAbstractAnimation *this)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  if (0 < iVar1) {
    iVar2 = loopCount(this);
    if (iVar2 < 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = iVar2 * iVar1;
    }
  }
  return iVar1;
}
