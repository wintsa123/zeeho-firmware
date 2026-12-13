// 功能：功能未能确认；可见对 SetupFilterArea::slopeChange、SetupFilterArea::adjustPointChange 的调用。
// 名称：FUN_000a7034
// 地址：0xa7034
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a7034(SetupFilterArea *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      SetupFilterArea::slopeChange(param_1,*(int *)param_4[1]);
      return;
    }
    if (param_3 == 1) {
      SetupFilterArea::adjustPointChange(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SetupFilterArea::slopeChange) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SetupFilterArea::adjustPointChange) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
