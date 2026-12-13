// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e678e
// 地址：0xe678e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e678e(undefined4 param_1)

{
  short sVar1;

  if ((DAT_000572f0 != DAT_000572f4) || (DAT_000572e8 != DAT_000572e6)) {
    DAT_000572f0 = DAT_000572f4;
    DAT_00057310 = (undefined2)DAT_000572f4;
    DAT_000572e6 = DAT_000572e8;
    FUN_00023344(0x916,1,0,&DAT_0005730c,8);
    if (DAT_000572e6 != 0x2000) {
      sVar1 = thunk_EXT_FUN_100b854e(DAT_000572f0 << 1,0x271);
      FUN_00116aa0(param_1,sVar1 + -8,0x1a4);
      return;
    }
    sVar1 = thunk_EXT_FUN_100b854e(DAT_000572f0 << 1,0x271);
    FUN_00116aa0(param_1,sVar1 + -4,0x1a4);
  }
  return;
}
