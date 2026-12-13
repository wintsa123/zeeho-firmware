// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00085074
// 地址：0x85074
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00085074(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if (((param_2 & 0x40) != 0) || (uVar1 = 0, (~param_2 & 0x404000) == 0)) {
    uVar1 = param_3;
  }
  uVar2 = thunk_FUN_0009ddb6(5,param_1,param_2 | 0x20000,uVar1,0,0,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((-1 < (int)uVar2) && ((int)(param_2 << 0xc) < 0)) {
    uVar1 = 2;
    software_interrupt(0);
  }
  FUN_000850cc((int)uVar2,uVar1);
  return;
}
