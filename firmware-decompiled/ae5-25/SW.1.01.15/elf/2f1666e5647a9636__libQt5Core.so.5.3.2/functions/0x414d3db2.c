// 功能：实现 maybeUpdateAnimationsToCurrentTime：设置、写入或发送数据；调用 QUnifiedTimer::maybeUpdateAnimationsToCurrentTime、updateAnimationTimers，根据条件分支处理，返回处理结果。
// 名称：maybeUpdateAnimationsToCurrentTime
// 地址：0x414d3db2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::maybeUpdateAnimationsToCurrentTime() */

void __thiscall QUnifiedTimer::maybeUpdateAnimationsToCurrentTime(QUnifiedTimer *this)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;

  lVar3 = (**(code **)(**(int **)(this + 8) + 0x34))();
  iVar1 = (int)((ulonglong)(lVar3 - *(longlong *)(this + 0x30)) >> 0x20);
  bVar2 = (uint)(lVar3 - *(longlong *)(this + 0x30)) < 0x33;
  if (iVar1 < (int)(uint)bVar2) {
    return;
  }
  updateAnimationTimers(CONCAT44(iVar1 - (uint)bVar2,this));
  return;
}
