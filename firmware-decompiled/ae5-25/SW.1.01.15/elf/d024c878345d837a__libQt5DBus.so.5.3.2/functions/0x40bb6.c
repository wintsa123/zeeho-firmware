// 功能：QDBusUnixFileDescriptor：执行赋值操作。
// 名称：operator=
// 地址：0x40bb6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::TEMPNAMEPLACEHOLDERVALUE(QDBusUnixFileDescriptor const&) */

QDBusUnixFileDescriptor * __thiscall
QDBusUnixFileDescriptor::operator=(QDBusUnixFileDescriptor *this,QDBusUnixFileDescriptor *param_1)

{
  int iVar1;
  void *pvVar2;

  if (this != param_1) {
    if (*(int *)param_1 != *(int *)this) {
      if (*(int *)param_1 != 0) {
        FUN_00022e8e();
      }
      pvVar2 = *(void **)this;
      *(undefined4 *)this = *(undefined4 *)param_1;
      if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_00022eda(pvVar2), iVar1 == 0)) {
        FUN_00040b92(pvVar2);
        operator_delete(pvVar2);
      }
    }
  }
  return this;
}
