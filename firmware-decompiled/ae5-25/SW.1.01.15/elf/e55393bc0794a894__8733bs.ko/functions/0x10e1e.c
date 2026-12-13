// 功能：将调用转交给 FUN_000103c4。
// 名称：rtw_change_bss_chbw_cmd
// 地址：0x10e1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_change_bss_chbw_cmd
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               short param_5,char param_6,char param_7)

{
  FUN_000103c4(param_1,param_2,0,param_3,param_4,(int)param_5,(int)param_6,(int)param_7);
  return;
}
