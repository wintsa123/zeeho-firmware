// 功能：功能未能确认；可见对 QListData::detach、memcpy 的调用。
// 名称：FUN_41adb5d0
// 地址：0x41adb5d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adb5d0(int *param_1)

{
  Data *pDVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  void *__src;

  __src = (void *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  pDVar1 = (Data *)QListData::detach((int)param_1);
  iVar2 = *param_1;
  __dest = (void *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  if ((__src != __dest) &&
     (__n = *(int *)(iVar2 + 0xc) * 4 + *(int *)(iVar2 + 8) * -4, 0 < (int)__n)) {
    memcpy(__dest,__src,__n);
  }
  iVar2 = FUN_41ad6ab4(pDVar1);
  if (iVar2 == 0) {
    QListData::dispose(pDVar1);
    return;
  }
  return;
}
