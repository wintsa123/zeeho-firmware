// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、sentry::sentry、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：get
// 地址：0x41cee84c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::get() */

int __thiscall std::wistream::get(wistream *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  sentry local_c [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_c,this,true);
  if (local_c[0] == (sentry)0x0) {
    if (*(int *)(this + 4) != 0) {
      return -1;
    }
    uVar4 = 4;
  }
  else {
    piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    piVar3 = (int *)piVar2[2];
    if (piVar3 < (int *)piVar2[3]) {
      iVar1 = *piVar3;
      piVar2[2] = (int)(piVar3 + 1);
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
    }
    if (iVar1 != -1) {
      *(undefined4 *)(this + 4) = 1;
      return iVar1;
    }
    if (*(int *)(this + 4) == 0) {
      uVar4 = 6;
    }
    else {
      uVar4 = 2;
    }
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar4);
  return -1;
}
