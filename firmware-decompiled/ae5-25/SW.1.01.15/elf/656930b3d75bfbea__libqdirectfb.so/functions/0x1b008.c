// 功能：功能未能确认；可见对 DirectFBCreate、qgetenv 的调用。
// 名称：FUN_0001b008
// 地址：0x1b008
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001b008(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_14;

  if (DAT_0003450c == 0) {
    local_14 = param_2;
    iVar1 = DirectFBCreate();
    qgetenv((char *)&local_14);
    if (0 < *(int *)(local_14 + 4)) {
      DAT_000344f4 = QByteArray::toInt((bool *)&local_14,0);
    }
    if (iVar1 != 0) {
      DirectFBErrorFatal("QDirectFBConvenience: error creating DirectFB interface",iVar1);
      FUN_0001c0f8(&local_14);
      return 0;
    }
    FUN_0001c0f8(&local_14);
  }
  return DAT_0003450c;
}
