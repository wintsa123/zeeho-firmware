// 功能：实现 readsome：处理相关业务逻辑；调用 std::istream::readsome、sentry::sentry、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：readsome
// 地址：0x41cecfc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::readsome(char*, int) */

undefined4 __thiscall std::istream::readsome(istream *this,char *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  sentry local_14 [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    iVar3 = piVar1[3] - piVar1[2];
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x1c))();
    }
    if (0 < iVar3) {
      if (param_2 <= iVar3) {
        iVar3 = param_2;
      }
      uVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x20))
                        (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78),param_1,iVar3);
      *(undefined4 *)(this + 4) = uVar2;
      return uVar2;
    }
    if (iVar3 == -1) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
    }
  }
  return *(undefined4 *)(this + 4);
}
