// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eb4a0
// 地址：0xeb4a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb4a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  uVar2 = 4;
  uVar3 = 0x19;
  if ((~DAT_000007d8 & 0x82) == 0) {
    uVar3 = *(undefined1 *)(_DAT_0000081c + 0x1f2);
    if ((DAT_0000015d & 1) == 0) {
      uVar2 = 6;
    }
    else {
      uVar2 = 0xf;
    }
  }
  else {
    if ((~DAT_000007d8 & 0x81) != 0) {
      return;
    }
    if ((DAT_0000015d & 1) != 0) {
      uVar2 = 0xe;
    }
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 2;
  }
  (*(code *)1)(uVar1,uVar2,_DAT_000007c8 & 0xffff,_DAT_000007c4 & 0xffff,uVar3,0);
  return;
}
