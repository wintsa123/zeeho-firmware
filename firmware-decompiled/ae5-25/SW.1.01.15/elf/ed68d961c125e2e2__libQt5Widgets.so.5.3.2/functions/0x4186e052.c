// 功能：功能未能确认；可见对 QListData::detach、memcpy 的调用。
// 名称：FUN_4186e052
// 地址：0x4186e052
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4186e052(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  void *__src;
  size_t __n;

  *param_1 = *param_2;
  iVar1 = FUN_4186dff2();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    __dest = (void *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
    __src = (void *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    if ((__dest != __src) &&
       (__n = *(int *)(iVar1 + 0xc) * 4 + *(int *)(iVar1 + 8) * -4, 0 < (int)__n)) {
      memcpy(__dest,__src,__n);
    }
  }
  return param_1;
}
