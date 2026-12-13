// 功能：SPPlatformControlImpl：销毁 Callback。
// 名称：destroyCallback
// 地址：0x16580
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::destroyCallback() */

int __thiscall spplfctrl::SPPlatformControlImpl::destroyCallback(SPPlatformControlImpl *this)

{
  __pid_t _Var1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  piVar3 = *(int **)(this + 8);
  pcVar4 = *(code **)(*piVar3 + 0x1c);
  _Var1 = getpid();
  iVar2 = (*pcVar4)(piVar3,_Var1);
  if (iVar2 == 0) {
    piVar3 = *(int **)(this + 0xc);
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
      *(undefined4 *)(this + 0xc) = 0;
    }
  }
  else {
    __android_log_print(6,"SPPlatformControl","[%s:%d] destroyCallback failed: %d\n",
                        "destroyCallback",0xdd,iVar2);
  }
  return iVar2;
}
