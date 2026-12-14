// 功能：实现 _M_insert<long_double>：设置、写入或发送数据；调用 std::wostream::_M_insert<long double>、std::wostream::_M_insert<long_double>、sentry::sentry、__throw_bad_cast、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_insert<long_double>
// 地址：0x41d007bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream& std::wostream::_M_insert<long double>(long double) */

wostream * std::wostream::_M_insert<long_double>(longdouble param_1)

{
  wostream *in_r0;
  int *piVar1;
  undefined4 uVar2;
  wostream *pwVar3;
  int *piVar4;
  int iVar5;
  sentry local_40 [8];
  undefined1 auStack_38 [4];
  char local_34;
  int local_30;
  undefined4 local_2c;

  sentry::sentry(local_40,in_r0);
  if (local_40[0] != (sentry)0x0) {
    pwVar3 = in_r0 + *(int *)(*(int *)in_r0 + -0xc);
    piVar4 = *(int **)(pwVar3 + 0x84);
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar5 = *(int *)(pwVar3 + 0x7c);
    if (pwVar3[0x78] == (wostream)0x0) {
      piVar1 = *(int **)(pwVar3 + 0x80);
      if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
      pwVar3[0x78] = (wostream)0x1;
      *(undefined4 *)(pwVar3 + 0x74) = uVar2;
    }
    else {
      uVar2 = *(undefined4 *)(pwVar3 + 0x74);
    }
    local_2c = CONCAT31(local_2c._1_3_,iVar5 == 0);
    local_30 = iVar5;
    (**(code **)(*piVar4 + 0x20))(SUB84(param_1,0),auStack_38,piVar4,iVar5,local_2c,pwVar3,uVar2);
    if (local_34 != '\0') {
      wios::clear((wios *)(in_r0 + *(int *)(*(int *)in_r0 + -0xc)),
                  *(uint *)((wios *)(in_r0 + *(int *)(*(int *)in_r0 + -0xc)) + 0x14) | 1);
    }
  }
  sentry::~sentry(local_40);
  return in_r0;
}
