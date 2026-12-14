// 功能：实现 putback：处理相关业务逻辑；调用 std::wistream::putback、wios::clear、sentry::sentry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：putback
// 地址：0x267d9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::putback(wchar_t) */

wistream * __thiscall std::wistream::putback(wistream *this,wchar_t param_1)

{
  wios *pwVar1;
  uint uVar2;
  int *piVar3;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    return this;
  }
  pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  piVar3 = *(int **)(pwVar1 + 0x7c);
  if (piVar3 != (int *)0x0) {
    uVar2 = piVar3[2];
    if (((uint)piVar3[1] < uVar2) && (param_1 == *(wchar_t *)(uVar2 - 4))) {
      piVar3[2] = uVar2 - 4;
    }
    else {
      param_1 = (**(code **)(*piVar3 + 0x2c))(piVar3,param_1);
    }
    if (param_1 != L'\xffffffff') {
      return this;
    }
    pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  }
  wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 1);
  return this;
}
