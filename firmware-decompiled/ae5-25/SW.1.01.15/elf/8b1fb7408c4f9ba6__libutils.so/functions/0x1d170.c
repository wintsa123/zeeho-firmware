// 功能：功能未能确认；可见对 androidCreateThreadEtc 的调用。
// 名称：androidCreateThreadGetID
// 地址：0x1d170
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* androidCreateThreadGetID(int (*)(void*), void*, void**) */

bool androidCreateThreadGetID(_func_int_void_ptr *param_1,void *param_2,void **param_3)

{
  int iVar1;

  iVar1 = androidCreateThreadEtc(param_1,param_2,"android:unnamed_thread",0,0,param_3,param_3);
  return iVar1 != 0;
}
