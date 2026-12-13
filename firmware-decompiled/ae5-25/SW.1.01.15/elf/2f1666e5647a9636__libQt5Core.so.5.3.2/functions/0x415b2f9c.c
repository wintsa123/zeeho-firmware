// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// 名称：toFloat
// 地址：0x415b2f9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toFloat(bool*) const */

undefined4 QVariant::toFloat(bool *param_1)

{
  int iVar1;
  undefined1 *in_r1;
  uint uVar2;
  undefined4 local_1c [2];

  if (in_r1 != (undefined1 *)0x0) {
    *in_r1 = 1;
  }
  if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x26) {
    local_1c[0] = *(undefined4 *)param_1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 8) & 0x3fffffff;
    local_1c[0] = 0;
    if ((uVar2 < 0x400) || (iVar1 = QMetaType::convert(param_1,uVar2,local_1c,0x26), iVar1 == 0)) {
      iVar1 = FUN_415b1d30(*(uint *)(param_1 + 8) & 0x3fffffff);
      iVar1 = (**(code **)(iVar1 + 0x18))(param_1,0x26,local_1c);
      if ((iVar1 == 0) && (in_r1 != (undefined1 *)0x0)) {
        *in_r1 = 0;
      }
    }
  }
  return local_1c[0];
}
