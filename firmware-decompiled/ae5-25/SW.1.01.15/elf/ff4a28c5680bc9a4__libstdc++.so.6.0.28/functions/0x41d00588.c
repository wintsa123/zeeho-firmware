// 功能：实现 _M_insert<unsigned_long_long>：设置、写入或发送数据；调用 std::wostream::_M_insert<unsigned long long>、std::wostream::_M_insert<unsigned_long_long>、sentry::sentry、__throw_bad_cast、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_insert<unsigned_long_long>
// 地址：0x41d00588
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream& std::wostream::_M_insert<unsigned long long>(unsigned long long) */

wostream * std::wostream::_M_insert<unsigned_long_long>(ulonglong param_1)

{
  wostream *pwVar1;
  int *piVar2;
  undefined4 uVar3;
  wostream *pwVar4;
  int *piVar5;
  int iVar6;
  sentry local_40 [8];
  undefined1 auStack_38 [4];
  char local_34;
  int local_30;
  undefined4 local_2c;

  pwVar1 = (wostream *)param_1;
  sentry::sentry(local_40,pwVar1);
  if (local_40[0] != (sentry)0x0) {
    pwVar4 = pwVar1 + *(int *)(*(int *)pwVar1 + -0xc);
    piVar5 = *(int **)(pwVar4 + 0x84);
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar6 = *(int *)(pwVar4 + 0x7c);
    if (pwVar4[0x78] == (wostream)0x0) {
      piVar2 = *(int **)(pwVar4 + 0x80);
      if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x20);
      pwVar4[0x78] = (wostream)0x1;
      *(undefined4 *)(pwVar4 + 0x74) = uVar3;
    }
    else {
      uVar3 = *(undefined4 *)(pwVar4 + 0x74);
    }
    local_2c = CONCAT31(local_2c._1_3_,iVar6 == 0);
    local_30 = iVar6;
    (**(code **)(*piVar5 + 0x18))(auStack_38,piVar5,iVar6,local_2c,pwVar4,uVar3);
    if (local_34 != '\0') {
      wios::clear((wios *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc)),
                  *(uint *)((wios *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc)) + 0x14) | 1);
    }
  }
  sentry::~sentry(local_40);
  return pwVar1;
}
