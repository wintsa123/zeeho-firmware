// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// 名称：ignore
// 地址：0x267a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::ignore() */

wistream * __thiscall std::wistream::ignore(wistream *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  sentry local_c [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_c,this,true);
  if (local_c[0] != (sentry)0x0) {
    piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    piVar3 = (int *)piVar2[2];
    if (piVar3 < (int *)piVar2[3]) {
      iVar1 = *piVar3;
      piVar2[2] = (int)(piVar3 + 1);
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
    }
    if (iVar1 == -1) {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
    }
    else {
      *(undefined4 *)(this + 4) = 1;
    }
  }
  return this;
}
