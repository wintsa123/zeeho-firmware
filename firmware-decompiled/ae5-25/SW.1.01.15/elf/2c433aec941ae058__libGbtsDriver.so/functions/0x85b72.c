// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00085b72
// 地址：0x85b72
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00085b72(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 in_r12;
  undefined4 unaff_lr;
  undefined4 in_cr12;

  coprocessor_moveto2(8,0xc,unaff_lr,in_r12,in_cr12);
  *(ushort *)(unaff_r4 * 0x100000 + -0x97) = (ushort)((uint)param_4 >> 0x14);
  return CONCAT44(unaff_r4,*(undefined4 *)(((param_3 >> 9) - 0x2c) * 0x8000000 & param_1));
}
