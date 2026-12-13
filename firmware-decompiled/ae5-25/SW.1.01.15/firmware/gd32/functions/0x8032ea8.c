// 功能：功能未能确认；可见对 getMainStackPointer、getProcessStackPointer 的调用。
// 名称：entry_08032ea8
// 地址：0x8032ea8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_08032ea8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    uVar1 = getMainStackPointer();
  }
  else {
    uVar1 = getProcessStackPointer();
  }
  FUN_0803aaa0(uVar1);
  iVar2 = FUN_08012a88(0x40001000,1);
  if (iVar2 != 0) {
    FUN_08012a9e(0x40001000,1);
    if (DAT_200075d9 == '\x01') {
      FUN_0803bfb4(0x24,0);
      DAT_200075d9 = '\0';
    }
    FUN_0802ff60();
    FUN_08020ac8();
    uVar3 = DAT_200075da + 1;
    uVar3 = uVar3 + (((uint)((ulonglong)((longlong)(int)uVar3 * 0x66666667) >> 0x20) & 0xfc) +
                    uVar3 / 10) * -2;
    DAT_200075da = (byte)uVar3;
    if ((uVar3 & 0xff) == 0) {
      FUN_0803b3f0();
      FUN_080316d8();
    }
    FUN_08046fbc();
    FUN_080453ec();
  }
  return;
}
