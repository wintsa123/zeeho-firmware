// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fe480
// 地址：0xfe480
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fe480(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(short *)(iVar1 + 0x170) = *(short *)(iVar1 + 0x26e);
  *(ushort *)(iVar1 + 0x1e0) = *(ushort *)(iVar1 + 0x1e0) & 0xfff7;
  if (*(short *)(iVar1 + 0x26e) != 0) {
    (*(code *)0x69666f72)();
    (*(code *)0x646e6553)();
  }
  FUN_001035c6(iVar1,0);
  DAT_00058d52 = DAT_00058d52 & 0xfe;
  return;
}
