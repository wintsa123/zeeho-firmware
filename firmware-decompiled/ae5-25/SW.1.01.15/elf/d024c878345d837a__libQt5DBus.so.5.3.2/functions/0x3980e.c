// 功能：功能未能确认；函数体调用了 FUN_00038074、FUN_000395be。
// 名称：asVariant
// 地址：0x3980e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::asVariant() const */

void QDBusArgument::asVariant(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;

  iVar1 = FUN_00038074(*in_r1);
  if (iVar1 == 0) {
    *in_r0 = 0;
    in_r0[2] = 0x80000000;
  }
  else {
    FUN_000395be();
  }
  return;
}
