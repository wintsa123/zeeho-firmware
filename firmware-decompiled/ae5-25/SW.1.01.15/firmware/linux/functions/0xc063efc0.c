// 功能：功能未能确认；可见对 __udivsi3、seq_printf 的调用。
// 名称：psched_show
// 地址：0xc063efc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 psched_show(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = __udivsi3(1000000000,DAT_c08008a0);
  seq_printf(param_1,"%08x %08x %08x %08x\n",1000,0x40,1000000,uVar1);
  return 0;
}
