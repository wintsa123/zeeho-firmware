// 功能：实现 ignore：处理相关业务逻辑；调用 std::wistream::ignore、sentry::sentry、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ignore
// 地址：0x41ceed30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::ignore() */

wistream * __thiscall std::wistream::ignore(wistream *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  sentry local_c [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_c,this,true);
  if (local_c[0] != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    piVar3 = (int *)piVar1[2];
    if (piVar3 < (int *)piVar1[3]) {
      iVar2 = *piVar3;
      piVar1[2] = (int)(piVar3 + 1);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x28))();
    }
    if (iVar2 == -1) {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
      return this;
    }
    *(undefined4 *)(this + 4) = 1;
  }
  return this;
}
