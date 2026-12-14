// 功能：实现 qt_region_strictContains：处理相关业务逻辑；调用 FUN_41b9ce14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qt_region_strictContains
// 地址：0x41b9d142
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_region_strictContains(QRegion const&, QRect const&) */

undefined4 qt_region_strictContains(QRegion *param_1,QRect *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int extraout_r3;
  undefined8 uVar3;

  uVar3 = FUN_41b9ce14(*(undefined4 *)(*(int *)param_1 + 4));
  piVar2 = (int *)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    uVar1 = 0;
    if (*piVar2 <= piVar2[2]) {
      if (piVar2[1] <= piVar2[3]) {
        if (((*(int *)(extraout_r3 + 0x18) <= *piVar2) &&
            (piVar2[2] <= *(int *)(extraout_r3 + 0x20))) &&
           (*(int *)(extraout_r3 + 0x1c) <= piVar2[1])) {
          if (*(int *)(extraout_r3 + 0x24) < piVar2[3]) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
