// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、sentry::sentry、ios::clear，操作全局量 LAB_41cec8f2，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41cec8a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::get() */

uint __thiscall std::istream::get(istream *this)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  sentry local_c [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_c,this,true);
  if (local_c[0] == (sentry)0x0) {
    if (*(int *)(this + 4) != 0) {
      return 0xffffffff;
    }
    uVar1 = 4;
LAB_41cec8f2:
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar1);
    return 0xffffffff;
  }
  piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
  pbVar3 = (byte *)piVar2[2];
  if (pbVar3 < (byte *)piVar2[3]) {
    uVar1 = (uint)*pbVar3;
    piVar2[2] = (int)(pbVar3 + 1);
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
    if (uVar1 == 0xffffffff) {
      if (*(int *)(this + 4) == 0) {
        uVar1 = 6;
      }
      else {
        uVar1 = 2;
      }
      goto LAB_41cec8f2;
    }
  }
  *(undefined4 *)(this + 4) = 1;
  return uVar1;
}
