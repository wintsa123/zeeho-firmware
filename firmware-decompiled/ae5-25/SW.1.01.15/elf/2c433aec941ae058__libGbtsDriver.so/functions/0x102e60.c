// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00102e60
// 地址：0x102e60
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00102e60(int param_1,int param_2,int param_3)

{
  puRam00019ca8 = (undefined1 *)0x0;
  if (((param_1 == 0x7b1) && (param_2 == 0xd6)) && (param_3 == 0x2d7)) {
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
    (*(code *)0x639)(0x213,1,0,0x19ca8,4,0x2f2,0);
    return 1;
  }
  puRam00019ca8 = &DAT_00057982;
  return 0;
}
