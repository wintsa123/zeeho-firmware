// 功能：实现 availableTimeZoneIds：处理相关业务逻辑；调用 QTimeZone::availableTimeZoneIds、FUN_41516a0a、FUN_4151702c、FUN_415149fe、FUN_414f57de，返回处理结果。
// 名称：availableTimeZoneIds
// 地址：0x415152d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::availableTimeZoneIds(QLocale::Country) */

QTimeZone * __thiscall QTimeZone::availableTimeZoneIds(QTimeZone *this,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [8];

  FUN_41516a0a(local_38);
  FUN_4151702c(&local_40,local_38,param_2);
  puVar1 = (undefined4 *)FUN_415149fe();
  FUN_414f57de();
  (**(code **)(*(int *)*puVar1 + 0x50))(&local_3c,(int *)*puVar1,param_2);
  FUN_41515c94(auStack_48,&local_40,&local_3c);
  FUN_415155b0(&local_3c);
  FUN_415155b0(&local_40);
  FUN_41516248(local_38);
  FUN_41515970(this,auStack_48);
  FUN_41515932(&local_44,this);
  FUN_41515950(&local_40,this);
  local_3c = local_44;
  local_38[0] = local_40;
  FUN_41514fd8(&local_3c,local_38);
  FUN_415155b0(auStack_48);
  return this;
}
