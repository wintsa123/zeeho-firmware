// 功能：实现 unget：处理相关业务逻辑；调用 std::wistream::unget、wios::clear、sentry::sentry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unget
// 地址：0x41cef108
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::unget() */

wistream * __thiscall std::wistream::unget(wistream *this)

{
  wios *pwVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  sentry local_c [4];

  *(undefined4 *)(this + 4) = 0;
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_c,this,true);
  if (local_c[0] == (sentry)0x0) {
    return this;
  }
  pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  piVar4 = *(int **)(pwVar1 + 0x7c);
  if (piVar4 != (int *)0x0) {
    uVar3 = piVar4[2];
    if ((uint)piVar4[1] < uVar3) {
      iVar2 = *(int *)(uVar3 - 4);
      piVar4[2] = uVar3 - 4;
    }
    else {
      iVar2 = (**(code **)(*piVar4 + 0x2c))(piVar4,0xffffffff);
    }
    if (iVar2 != -1) {
      return this;
    }
    pwVar1 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  }
  wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 1);
  return this;
}
