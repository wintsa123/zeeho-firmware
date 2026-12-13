// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::createPlatformIntegration。
// 名称：FUN_41ae344a
// 地址：0x41ae344a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae344a(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_2;
  iVar3 = iVar1 + *(int *)(iVar1 + 0xc);
  if (iVar3 == 0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(iVar1 + 4) != iVar2 && (*(char *)(iVar3 + iVar2) != '\0'));
        iVar2 = iVar2 + 1) {
    }
  }
  *param_1 = iVar2;
  param_1[1] = iVar3;
  return;
}
