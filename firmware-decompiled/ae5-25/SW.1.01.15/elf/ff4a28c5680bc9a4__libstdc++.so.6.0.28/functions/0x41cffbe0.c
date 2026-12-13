// 功能：功能未能确认；可见对 sentry::sentry、sentry 的调用。
// 名称：write
// 地址：0x41cffbe0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::write(wchar_t const*, int) */

wostream * __thiscall std::wostream::write(wostream *this,wchar_t *param_1,int param_2)

{
  int iVar1;
  sentry local_20 [12];

  sentry::sentry(local_20,this);
  if ((local_20[0] == (sentry)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) + 0x30))
                        (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c),param_1,param_2),
     param_2 == iVar1)) {
    sentry::~sentry(local_20);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
  sentry::~sentry(local_20);
  return this;
}
