// 功能：功能未能确认；函数体调用了 FUN_414fe754。
// 名称：toString
// 地址：0x414fe784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(long long) const */

undefined4 QLocale::toString(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar2;

  puVar1 = (undefined4 *)*(int *)((ulonglong)param_1 >> 0x20);
  if ((*(ushort *)(puVar1 + 2) & 1) == 0) {
    uVar2 = 0x20;
  }
  else {
    uVar2 = 0;
  }
  FUN_414fe754((int)param_1,*puVar1,in_r2,in_r3,0xffffffff,10,0xffffffff,uVar2);
  return (int)param_1;
}
