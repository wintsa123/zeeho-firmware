// 功能：实现 endArray：处理相关业务逻辑；调用 QDBusArgument::endArray、FUN_000385d8、FUN_0003841a，根据条件分支处理，返回处理结果。
// 名称：endArray
// 地址：0x38b60
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::endArray() */

void __thiscall QDBusArgument::endArray(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    uVar2 = FUN_0003841a(*(undefined4 *)this);
    *(undefined4 *)this = uVar2;
  }
  return;
}
