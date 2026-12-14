// 功能：实现 lap：处理相关业务逻辑；调用 android::StopWatch::lap、elapsedTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lap
// 地址：0x1c0f4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::lap() */

longlong __thiscall android::StopWatch::lap(StopWatch *this)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;

  lVar3 = elapsedTime(this);
  iVar2 = *(int *)(this + 0x98);
  if (iVar2 < 8) {
    *(longlong *)(this + iVar2 * 0x10 + 0x18) = lVar3;
    lVar1 = lVar3;
    if (iVar2 != 0) {
      lVar1 = lVar3 - *(longlong *)(this + iVar2 * 0x10 + 8);
    }
    *(longlong *)(this + iVar2 * 0x10 + 0x20) = lVar1;
    *(int *)(this + 0x98) = iVar2 + 1;
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}
