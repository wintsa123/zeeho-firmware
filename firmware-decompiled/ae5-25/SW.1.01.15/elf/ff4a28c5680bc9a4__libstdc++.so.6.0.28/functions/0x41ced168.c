// 功能：功能未能确认；可见对 ios::clear、sentry::sentry 的调用。
// 名称：unget
// 地址：0x41ced168
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::unget() */

istream * __thiscall std::istream::unget(istream *this)

{
  ios *piVar1;
  int iVar2;
  int *piVar3;
  sentry local_c [4];

  *(undefined4 *)(this + 4) = 0;
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_c,this,true);
  if (local_c[0] != (sentry)0x0) {
    piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
    piVar3 = *(int **)(piVar1 + 0x78);
    if (piVar3 == (int *)0x0) {
LAB_41ced1ca:
      ios::clear(piVar1,*(uint *)(piVar1 + 0x14) | 1);
      return this;
    }
    if ((uint)piVar3[1] < (uint)piVar3[2]) {
      piVar3[2] = piVar3[2] - 1;
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3,0xffffffff);
      if (iVar2 == -1) {
        piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
        goto LAB_41ced1ca;
      }
    }
  }
  return this;
}
