// 功能：YAFFS 块数计算辅助：把 64 位字节数（param_1 低字、param_2 高字）除以每块大小 param_3，得到块数；32 位与 64 位除法分别走 __udivsi3/__do_div64。
// 名称：YCALCBLOCKS
// 地址：0xc04fad9a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 YCALCBLOCKS(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  if (param_2 == 0) {
    uVar1 = __udivsi3(param_1,param_3);
  }
  else {
    __do_div64();
    uVar1 = extraout_r2;
  }
  return uVar1;
}
