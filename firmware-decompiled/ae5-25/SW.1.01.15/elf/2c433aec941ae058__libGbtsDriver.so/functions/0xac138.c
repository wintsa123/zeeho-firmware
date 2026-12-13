// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ac138
// 地址：0xac138
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac138(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = func_0x00001064();
  if ((iVar1 != 0) && (iVar1 = func_0x00004ad2(), iVar1 << 0x1e < 0)) {
    func_0x00004ca4(param_1,0,&DAT_000d5eb0);
    func_0x00004c3a(param_1,0,param_2,&DAT_000d5eb0);
  }
  return 1;
}
