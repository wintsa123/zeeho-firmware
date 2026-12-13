// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003adc82
// 地址：0x3adc82
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003adc82(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_002f30a4();
  if (iVar1 != 0) {
    FUN_002f13f8(2,0x46);
    FUN_002f344e(DAT_46297972,0);
    DAT_00200b73 = 0;
    FUN_002f07cc(param_1,1);
    DAT_462968b4 = 2;
  }
  return;
}
