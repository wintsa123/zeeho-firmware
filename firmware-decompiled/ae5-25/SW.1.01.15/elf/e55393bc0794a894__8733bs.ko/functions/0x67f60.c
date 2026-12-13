// 功能：功能未能确认；可见对 _rtw_malloc、memcpy 的调用。
// 名称：rtw_buf_update
// 地址：0x67f60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_buf_update(int *param_1,int *param_2,void *param_3,void *param_4)

{
  int iVar1;
  void *__dest;
  int iVar2;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  if (param_4 == (void *)0x0 || param_3 == (void *)0x0) {
    param_4 = (void *)0x0;
    __dest = param_4;
  }
  else {
    __dest = (void *)_rtw_malloc(param_4);
    if (__dest == (void *)0x0) {
      param_4 = (void *)0x0;
    }
    else {
      memcpy(__dest,param_3,(size_t)param_4);
    }
  }
  iVar1 = *param_1;
  iVar2 = *param_2;
  *param_1 = (int)__dest;
  *param_2 = (int)param_4;
  if (iVar1 != 0 && iVar2 != 0) {
    kfree();
  }
  return;
}
