// 功能：实现 operator>>：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_00038bc4、FUN_0003953c、FUN_00024264、FUN_00022f88，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x3957c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QStringList&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,QStringList *param_1)

{
  int iVar1;
  QStringList *pQVar2;
  QDBusArgument *local_20;
  QStringList *local_1c [2];

  local_20 = this;
  local_1c[0] = param_1;
  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    FUN_0003953c(&local_20,*(undefined4 *)this);
    if (*(QDBusArgument **)param_1 != local_20) {
      FUN_00024264(local_1c,&local_20);
      pQVar2 = *(QStringList **)param_1;
      *(QStringList **)param_1 = local_1c[0];
      local_1c[0] = pQVar2;
      FUN_00022f88(local_1c);
    }
    FUN_00022f88(&local_20);
  }
  return this;
}
