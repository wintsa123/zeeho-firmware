// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// 名称：toULongLong
// 地址：0x415b2e98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toULongLong(bool*) const */

undefined8 QVariant::toULongLong(bool *param_1)

{
  int iVar1;
  undefined1 *in_r1;
  uint uVar2;
  undefined8 local_20;

  if (in_r1 != (undefined1 *)0x0) {
    *in_r1 = 1;
  }
  if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 5) {
    local_20._0_4_ = *(undefined4 *)param_1;
    local_20._4_4_ = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar2 = *(uint *)(param_1 + 8) & 0x3fffffff;
    local_20 = 0;
    if ((uVar2 < 0x400) || (iVar1 = QMetaType::convert(param_1,uVar2,&local_20,5), iVar1 == 0)) {
      iVar1 = FUN_415b1d30(*(uint *)(param_1 + 8) & 0x3fffffff);
      iVar1 = (**(code **)(iVar1 + 0x18))(param_1,5,&local_20);
      if ((iVar1 == 0) && (in_r1 != (undefined1 *)0x0)) {
        *in_r1 = 0;
      }
    }
  }
  return CONCAT44(local_20._4_4_,(undefined4)local_20);
}
