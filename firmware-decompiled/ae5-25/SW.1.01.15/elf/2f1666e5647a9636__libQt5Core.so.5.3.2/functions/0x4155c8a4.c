// 功能：功能未能确认；可见调用方 QProcess::readData。
// 名称：FUN_4155c8a4
// 地址：0x4155c8a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155c8a4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + *(int *)(iVar1 + 8) * 4 + 0x10);
    iVar1 = param_1[1] + *(int *)(iVar1 + 0xc) + iVar1;
  }
  return iVar1;
}
