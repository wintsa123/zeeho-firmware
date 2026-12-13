// 功能：析构 sentry 对象。
// 名称：~sentry
// 地址：0x41cffa10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::sentry::~sentry() */

sentry * __thiscall std::wostream::sentry::~sentry(sentry *this)

{
  int iVar1;
  wios *pwVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(this + 4);
  iVar4 = *(int *)(*piVar3 + -0xc);
  if ((((*(int *)((int)piVar3 + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar1 = uncaught_exception(), iVar1 == 0)) &&
      (piVar3 = *(int **)((int)piVar3 + iVar4 + 0x7c), piVar3 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar3 + 0x18))(), iVar4 == -1)) {
    pwVar2 = (wios *)((int)*(int **)(this + 4) + *(int *)(**(int **)(this + 4) + -0xc));
    wios::clear(pwVar2,*(uint *)(pwVar2 + 0x14) | 1);
  }
  return this;
}
