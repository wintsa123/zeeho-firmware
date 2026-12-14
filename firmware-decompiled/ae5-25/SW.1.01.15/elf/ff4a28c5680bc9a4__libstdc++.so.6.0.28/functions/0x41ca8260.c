// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wistream::_M_extract<float>、wistream::putback、__throw_bad_cast、wios::clear，操作全局量 LAB_41ca837c、LAB_41ca832c，根据条件分支处理，读写参数对象字段。
// 名称：operator>>
// 地址：0x41ca8260
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::complex<float>&) */

wistream * std::operator>>(wistream *param_1,complex *param_2)

{
  wistream *pwVar1;
  int *piVar2;
  wchar_t wVar3;
  wchar_t wVar4;
  wchar_t local_24;
  float local_20;
  float local_1c [2];

  pwVar1 = operator>>(param_1,&local_24);
  if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) == 0) {
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
    if (piVar2 == (int *)0x0) goto LAB_41ca837c;
    wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x28);
    if (wVar3 == local_24) {
      pwVar1 = wistream::_M_extract<float>(param_1,&local_20);
      pwVar1 = operator>>(pwVar1,&local_24);
      if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) == 0) {
        piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
        if (piVar2 != (int *)0x0) {
          wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,0x29);
          if (local_24 == wVar3) {
            *(undefined4 *)(param_2 + 4) = 0;
            *(float *)param_2 = local_20;
            return param_1;
          }
          piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
          if (piVar2 != (int *)0x0) {
            wVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,0x2c);
            if (local_24 == wVar4) {
              pwVar1 = wistream::_M_extract<float>(param_1,local_1c);
              pwVar1 = operator>>(pwVar1,&local_24);
              if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) != 0)
              goto LAB_41ca832c;
              if (local_24 == wVar3) {
                *(float *)(param_2 + 4) = local_1c[0];
                *(float *)param_2 = local_20;
                return param_1;
              }
            }
            wistream::putback(param_1,local_24);
            goto LAB_41ca832c;
          }
        }
LAB_41ca837c:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
    }
    else {
      wistream::putback(param_1,local_24);
      pwVar1 = wistream::_M_extract<float>(param_1,local_1c);
      if ((*(uint *)(pwVar1 + *(int *)(*(int *)pwVar1 + -0xc) + 0x14) & 5) == 0) {
        *(undefined4 *)(param_2 + 4) = 0;
        *(float *)param_2 = local_1c[0];
        return param_1;
      }
    }
  }
LAB_41ca832c:
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
  return param_1;
}
