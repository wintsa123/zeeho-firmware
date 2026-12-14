// 功能：实现 endMapEntry：处理相关业务逻辑；调用 QDBusArgument::endMapEntry、FUN_00038bc4、FUN_00038362，根据条件分支处理，返回处理结果。
// 名称：endMapEntry
// 地址：0x3912c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::endMapEntry() const */

void __thiscall QDBusArgument::endMapEntry(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    uVar2 = FUN_00038362(*(undefined4 *)this);
    *(undefined4 *)this = uVar2;
  }
  return;
}
