// 功能：析构 sentry 对象。
// 名称：~sentry
// 地址：0x41cfe24c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::sentry::~sentry() */

sentry * __thiscall std::ostream::sentry::~sentry(sentry *this)

{
  int iVar1;
  ios *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(this + 4);
  iVar4 = *(int *)(*piVar3 + -0xc);
  if ((((*(int *)((int)piVar3 + iVar4 + 0xc) << 0x12 < 0) &&
       (iVar1 = uncaught_exception(), iVar1 == 0)) &&
      (piVar3 = *(int **)((int)piVar3 + iVar4 + 0x78), piVar3 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*piVar3 + 0x18))(), iVar4 == -1)) {
    piVar2 = (ios *)((int)*(int **)(this + 4) + *(int *)(**(int **)(this + 4) + -0xc));
    ios::clear(piVar2,*(uint *)(piVar2 + 0x14) | 1);
  }
  return this;
}
