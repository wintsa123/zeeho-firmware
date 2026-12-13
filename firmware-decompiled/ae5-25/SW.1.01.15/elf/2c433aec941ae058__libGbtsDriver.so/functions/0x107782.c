// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00107782
// 地址：0x107782
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00107782(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  uint extraout_r1_00;

  (*(code *)0x120d34)(*(undefined4 *)(param_1 + 0xf8),(*(ushort *)(param_1 + 0x26c) & 0x7fff) << 1);
  uVar1 = FUN_001173a6(param_1,param_3);
  thunk_EXT_FUN_100b854e(uVar1 >> 2,param_2);
  iRam00019cac = param_2 - extraout_r1;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
  uRam00019ca8 = param_3;
  iRam00019cb0 = param_4;
  thunk_EXT_FUN_100b854e((param_4 + param_2) - iRam00019cac,param_2);
  _FUN_00019cb4 = extraout_r1_00;
  (*(code *)0x639)(0x8016,1,0,0x19ca8,0x10,0x2e7,0);
  return extraout_r1_00 & 0xffff;
}
