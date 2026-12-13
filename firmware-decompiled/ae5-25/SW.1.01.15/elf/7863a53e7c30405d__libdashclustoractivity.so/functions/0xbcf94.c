// 功能：功能未能确认；可见对 DataMemoryBarrier、GetInstance 的调用。
// 名称：GetInstance
// 地址：0xbcf94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::GetInstance(QObject*) */

undefined1 * CustomFunction::GetInstance(QObject *param_1)

{
  int iVar1;
  QObject *pQVar2;

  DataMemoryBarrier(0x1b);
  if ((((byte)GetInstance(QObject*)::theme & 1) == 0) &&
     (pQVar2 = param_1, iVar1 = __cxa_guard_acquire(&GetInstance(QObject*)::theme), iVar1 != 0)) {
    CustomFunction((CustomFunction *)GetInstance(QObject*)::theme,param_1);
    __cxa_guard_release(&GetInstance(QObject*)::theme);
    __aeabi_atexit(GetInstance(QObject*)::theme,~CustomFunction,&DAT_02135d08,~CustomFunction,pQVar2
                   ,~CustomFunction);
  }
  return GetInstance(QObject*)::theme;
}
