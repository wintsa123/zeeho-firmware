// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001148a6
// 地址：0x1148a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001148a6(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((&DAT_0005861f)[(uint)*(byte *)(param_1 + 0x1f2) * 0x50] != '\x01') {
    uVar1 = thunk_EXT_FUN_100817fc(param_1);
    *(short *)(*(int *)(param_1 + 0x164) + 0x6a) = *(short *)(*(int *)(param_1 + 0x164) + 0x6a) + 4;
  }
  return uVar1;
}
