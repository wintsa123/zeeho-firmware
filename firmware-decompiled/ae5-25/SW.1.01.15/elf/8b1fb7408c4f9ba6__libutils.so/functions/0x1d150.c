// 功能：功能未能确认；可见对 androidCreateThreadEtc 的调用。
// 名称：androidCreateThread
// 地址：0x1d150
// 组件：libutils.so
// 反编译器：Ghidra 12.2

bool androidCreateThread(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = androidCreateThreadEtc(param_1,param_2,"android:unnamed_thread",0,0,0,param_3);
  return iVar1 != 0;
}
