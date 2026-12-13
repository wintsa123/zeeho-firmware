// 功能：功能未能确认；函数体调用了 FUN_415149fe、FUN_414f57de。
// 名称：systemTimeZoneId
// 地址：0x41514ed6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::systemTimeZoneId() */

QTimeZone * __thiscall QTimeZone::systemTimeZoneId(QTimeZone *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_415149fe();
  FUN_414f57de();
  (**(code **)(*(int *)*puVar1 + 0x48))(this);
  return this;
}
