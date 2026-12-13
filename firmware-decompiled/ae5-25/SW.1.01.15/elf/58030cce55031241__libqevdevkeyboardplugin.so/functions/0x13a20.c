// 功能：功能未能确认；可见对 close、__errno_location 的调用。
// 名称：FUN_00013a20
// 地址：0x13a20
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00013a20(QObject *param_1)

{
  int iVar1;
  int *piVar2;
  int __fd;

  *(undefined ***)param_1 = &PTR_LAB_000140ac_1_00027ea8;
  FUN_000139c0();
  __fd = *(int *)(param_1 + 0xc);
  if (-1 < __fd) {
    do {
      iVar1 = close(__fd);
      if (iVar1 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  FUN_000129f2(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
