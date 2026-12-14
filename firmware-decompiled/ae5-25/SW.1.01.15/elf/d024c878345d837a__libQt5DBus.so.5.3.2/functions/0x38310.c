// 功能：实现 atEnd：处理相关业务逻辑；调用 QDBusArgument::atEnd、FUN_00038074、FUN_00038300，根据条件分支处理，返回处理结果。
// 名称：atEnd
// 地址：0x38310
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::atEnd() const */

undefined4 __thiscall QDBusArgument::atEnd(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00038074(*(undefined4 *)this);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00038300(*(undefined4 *)this);
  return uVar2;
}
