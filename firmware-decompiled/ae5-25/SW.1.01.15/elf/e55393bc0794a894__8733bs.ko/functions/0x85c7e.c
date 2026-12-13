// 功能：功能未能确认；可见对 dump_country_chplan_map 的调用。
// 名称：proc_get_country_chplan_map
// 地址：0x85c7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_country_chplan_map
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dump_country_chplan_map(param_1,_LANCHOR1,param_3,&_LANCHOR1,param_4);
  return 0;
}
