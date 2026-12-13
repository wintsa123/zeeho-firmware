// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// 名称：sync
// 地址：0x41ced234
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::sync() */

undefined4 __thiscall std::istream::sync(istream *this)

{
  int iVar1;
  undefined4 uVar2;
  sentry local_14 [8];

  sentry::sentry(local_14,this,true);
  if ((local_14[0] == (sentry)0x0) ||
     (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) == (int *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x18))();
    if (iVar1 == -1) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
