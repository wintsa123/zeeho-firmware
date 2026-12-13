// 功能：SetupFilterArea：更新 Slope。
// 名称：updateSlope
// 地址：0x926f8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateSlope(int) */

undefined4 __thiscall SetupFilterArea::updateSlope(SetupFilterArea *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int local_14;

  if (*(int *)(this + 0x34) != param_1) {
    local_14 = param_1;
    piVar1 = (int *)QHash<int,float>::findNode
                              ((QHash<int,float> *)(this + 0x5c),&local_14,(uint *)0x0);
    if (*piVar1 != *(int *)(this + 0x5c)) {
      *(int *)(this + 0x34) = local_14;
      uVar2 = QHash<int,float>::value((QHash<int,float> *)(this + 0x5c),&local_14);
      *(undefined4 *)(this + 0x38) = uVar2;
      return 1;
    }
  }
  return 0;
}
