// 功能：实现 _M_insert<unsigned_long_long>：设置、写入或发送数据；调用 std::ostream::_M_insert<unsigned long long>、std::ostream::_M_insert<unsigned_long_long>、sentry::sentry、__throw_bad_cast、_M_widen_init，根据条件分支处理，返回处理结果。
// 名称：_M_insert<unsigned_long_long>
// 地址：0x41cfeea8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream& std::ostream::_M_insert<unsigned long long>(unsigned long long) */

ostream * std::ostream::_M_insert<unsigned_long_long>(ulonglong param_1)

{
  ostream *poVar1;
  uint uVar2;
  ctype<char> *this;
  ostream *poVar3;
  int *piVar4;
  int iVar5;
  sentry local_40 [8];
  undefined1 auStack_38 [4];
  char local_34;
  int local_30;
  undefined4 local_2c;

  poVar1 = (ostream *)param_1;
  sentry::sentry(local_40,poVar1);
  if (local_40[0] != (sentry)0x0) {
    poVar3 = poVar1 + *(int *)(*(int *)poVar1 + -0xc);
    piVar4 = *(int **)(poVar3 + 0x80);
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar5 = *(int *)(poVar3 + 0x78);
    if (poVar3[0x75] == (ostream)0x0) {
      this = *(ctype<char> **)(poVar3 + 0x7c);
      if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (this[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(this);
        if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
          uVar2 = 0x20;
        }
        else {
          uVar2 = (**(code **)(*(int *)this + 0x18))(this,0x20);
        }
      }
      else {
        uVar2 = (uint)(byte)this[0x3d];
      }
      poVar3[0x74] = SUB41(uVar2,0);
      poVar3[0x75] = (ostream)0x1;
    }
    else {
      uVar2 = (uint)(byte)poVar3[0x74];
    }
    local_2c = CONCAT31(local_2c._1_3_,iVar5 == 0);
    local_30 = iVar5;
    (**(code **)(*piVar4 + 0x18))(auStack_38,piVar4,iVar5,local_2c,poVar3,uVar2);
    if (local_34 != '\0') {
      ios::clear((ios *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc)),
                 *(uint *)((ios *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc)) + 0x14) | 1);
    }
  }
  sentry::~sentry(local_40);
  return poVar1;
}
