// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_00040502
// 地址：0x40502
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00040502(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 **ppuVar1;
  undefined4 *local_18;
  undefined4 *local_14;

  ppuVar1 = &local_14;
  *param_1 = &QListData::shared_null;
  local_18 = param_1;
  local_14 = param_2;
  FUN_0002b1d6(param_1,param_3);
  if (param_2[0x12] == 1) {
    local_14 = (undefined4 *)QString::fromLatin1_helper("",0);
    FUN_0002b1d6(param_1,ppuVar1);
  }
  else {
    if (param_2[0x12] != 2) {
      return param_1;
    }
    local_18 = &QArrayData::shared_null;
    FUN_0002b1d6(param_1,&local_18);
    local_14 = (undefined4 *)QString::fromLatin1_helper("",0);
    FUN_0002b1d6(param_1,ppuVar1);
    FUN_00022f08(ppuVar1);
    ppuVar1 = &local_18;
  }
  FUN_00022f08(ppuVar1);
  return param_1;
}
