// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00079454
// 地址：0x79454
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00079454(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r12;
  undefined4 in_cr12;

  uVar1 = _DAT_0032002c;
  func_0xfffe8314(0xffffffff,0x7fffffff,param_3,param_4,param_3,param_4);
  func_0xfffe8314(0xffffffff,0xffffffff);
  _DAT_dc0000e7 = 0x200000;
  _DAT_dc0000eb = 0;
  DAT_00002150 = 0;
  func_0xfffd082c();
  if ((_DAT_00320050 & 1) == 0) {
    uRam00000062 = 0x62;
    uRam00000066 = extraout_r2;
    _DAT_0000006a = extraout_r3;
    uRam0000006e = uVar1;
    uRam00000072 = 0x320000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto2(8,0xc,uVar1,extraout_r12,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
