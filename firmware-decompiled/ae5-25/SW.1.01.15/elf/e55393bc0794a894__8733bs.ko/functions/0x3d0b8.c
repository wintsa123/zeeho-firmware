// 功能：将调用转交给 FUN_0003c118。
// 名称：rtw_mi_buddy_hal_dump_macaddr
// 地址：0x3d0b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_hal_dump_macaddr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003c118(param_2,1,param_1,_rtw_mi_hal_dump_macaddr,param_4);
  return;
}
