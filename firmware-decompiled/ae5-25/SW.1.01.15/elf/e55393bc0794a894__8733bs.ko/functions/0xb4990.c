// 功能：功能未能确认；可见对 RTW_BUF_DUMP_SEL 的调用。
// 名称：_halmac_buff_print
// 地址：0xb4990
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_halmac_buff_print(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;

  if (param_3 < 3) {
    uVar1 = 4;
  }
  else {
    uVar1 = 5;
  }
  RTW_BUF_DUMP_SEL(uVar1,0,"[HALMAC]",0,param_4,param_5);
  return 1;
}
