// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7c78
// 地址：0xe7c78
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e7c78(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)&LAB_0001ad30;
    puVar2 = (undefined4 *)0x1b530;
  }
  else {
    puVar1 = &DAT_00057a38;
    puVar2 = &DAT_00057a70;
  }
  thunk_EXT_FUN_100b854a(puVar1,0x38);
  thunk_EXT_FUN_100b854a(puVar2,0x4c);
  param_1 = param_1 * 0x28;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  return;
}
