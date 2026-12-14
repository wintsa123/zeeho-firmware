// 功能：实现 unget：处理相关业务逻辑；调用 std::istream::unget、ios::clear、sentry::sentry，操作全局量 LAB_00265f5a，根据条件分支处理，读写参数对象字段。
// 名称：unget
// 地址：0x265ef8
// 组件：libECSDK.so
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
LAB_00265f5a:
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
        goto LAB_00265f5a;
      }
    }
  }
  return this;
}
