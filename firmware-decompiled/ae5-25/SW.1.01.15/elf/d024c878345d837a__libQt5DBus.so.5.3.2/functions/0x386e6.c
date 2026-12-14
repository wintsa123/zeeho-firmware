// 功能：实现 operator<<：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_000385d8、FUN_00038048，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x386e6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

QDBusArgument * __thiscall QDBusArgument::operator<<(QDBusArgument *this,ushort param_1)

{
  int iVar1;
  QDBusArgument *pQVar2;
  ushort uVar3;
  undefined1 auStack_e [2];

  pQVar2 = this;
  uVar3 = param_1;
  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    FUN_00038048(*(int *)this + 0x10,*(undefined4 *)(*(int *)this + 0x4c),0x71,auStack_e + -4,pQVar2
                 ,CONCAT22(param_1,uVar3));
  }
  return this;
}
