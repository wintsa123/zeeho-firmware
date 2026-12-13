// 功能：构造 WifiStaInfo 对象。
// 名称：WifiStaInfo
// 地址：0x154e0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiControl::WifiStaInfo::WifiStaInfo(WifiControl::WifiStaInfo const&) */

WifiStaInfo * __thiscall
WifiControl::WifiStaInfo::WifiStaInfo(WifiStaInfo *this,WifiStaInfo *param_1)

{
  RefCount *pRVar1;

  pRVar1 = *(RefCount **)param_1;
  *(RefCount **)this = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(RefCount **)(this + 8) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0xc);
  *(RefCount **)(this + 0xc) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  QList<QString>::QList((QList *)(this + 0x10));
  pRVar1 = *(RefCount **)(param_1 + 0x14);
  *(RefCount **)(this + 0x14) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x1c);
  this[0x18] = param_1[0x18];
  *(RefCount **)(this + 0x1c) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  return this;
}
