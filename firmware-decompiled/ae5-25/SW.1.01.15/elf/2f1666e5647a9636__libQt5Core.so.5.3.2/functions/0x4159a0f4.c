// 功能：功能未能确认；可见对 QCoreApplicationPrivate::appName 的调用。
// 名称：applicationName
// 地址：0x4159a0f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationName() */

void QCoreApplication::applicationName(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int local_14 [2];

  local_14[0] = in_r1;
  iVar1 = FUN_415997fc();
  if (iVar1 == 0) {
    *in_r0 = (int)QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_415997fc();
    *in_r0 = *(int *)(iVar1 + 8);
    FUN_414d5462();
  }
  if ((*(int *)(*in_r0 + 4) == 0) && (self != 0)) {
    QCoreApplicationPrivate::appName();
    iVar1 = *in_r0;
    *in_r0 = local_14[0];
    local_14[0] = iVar1;
    FUN_414d7bdc(local_14);
  }
  return;
}
