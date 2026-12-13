// 功能：功能未能确认；可见调用方 QMetaObject::newInstance。
// 名称：FUN_4159f2fa
// 地址：0x4159f2fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f2fa(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    FUN_4159f25c(param_1,iVar1,iVar1 << 1,*param_1,param_4);
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined1 *)(param_1[2] + iVar1) = *param_2;
  return;
}
