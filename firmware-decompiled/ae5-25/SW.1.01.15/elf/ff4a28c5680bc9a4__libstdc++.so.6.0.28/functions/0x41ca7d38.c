// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__throw_bad_cast、_M_widen_init、istream::putback、istream::_M_extract<float>，操作全局量 LAB_41ca7dfc、LAB_41ca7ed2，根据条件分支处理，读写参数对象字段。
// 名称：operator>>
// 地址：0x41ca7d38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::complex<float>&) */

istream * std::operator>>(istream *param_1,complex *param_2)

{
  istream *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ctype<char> *pcVar5;
  byte local_29;
  float local_28;
  float local_24 [2];

  piVar1 = operator>>(param_1,(char *)&local_29);
  if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) != 0) goto LAB_41ca7dfc;
  pcVar5 = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (pcVar5 == (ctype<char> *)0x0) {
LAB_41ca7ed2:
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (pcVar5[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(pcVar5);
    if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
      uVar2 = 0x28;
    }
    else {
      uVar2 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x28);
    }
  }
  else {
    uVar2 = (uint)(byte)pcVar5[0x45];
  }
  if (local_29 != uVar2) {
    istream::putback(param_1,local_29);
    piVar1 = istream::_M_extract<float>(param_1,local_24);
    if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) == 0) {
      *(undefined4 *)(param_2 + 4) = 0;
      *(float *)param_2 = local_24[0];
      return param_1;
    }
    goto LAB_41ca7dfc;
  }
  piVar1 = istream::_M_extract<float>(param_1,&local_28);
  piVar1 = operator>>(piVar1,(char *)&local_29);
  if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) != 0) goto LAB_41ca7dfc;
  pcVar5 = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
  if (pcVar5 == (ctype<char> *)0x0) goto LAB_41ca7ed2;
  if (pcVar5[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(pcVar5);
    if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
      uVar2 = 0x29;
    }
    else {
      uVar2 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x29);
    }
    uVar4 = (uint)local_29;
    if (uVar4 == uVar2) goto LAB_41ca7e58;
    pcVar5 = *(ctype<char> **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if (pcVar5 == (ctype<char> *)0x0) goto LAB_41ca7ed2;
    if (pcVar5[0x1c] != (ctype<char>)0x0) goto LAB_41ca7dee;
    ctype<char>::_M_widen_init(pcVar5);
    if (*(code **)(*(int *)pcVar5 + 0x18) == ctype<char>::do_widen) {
      uVar4 = (uint)local_29;
      uVar3 = 0x2c;
    }
    else {
      uVar3 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,0x2c);
      uVar4 = (uint)local_29;
    }
  }
  else {
    uVar2 = (uint)(byte)pcVar5[0x46];
    uVar4 = (uint)local_29;
    if (uVar4 == uVar2) {
LAB_41ca7e58:
      *(undefined4 *)(param_2 + 4) = 0;
      *(float *)param_2 = local_28;
      return param_1;
    }
LAB_41ca7dee:
    uVar3 = (uint)(byte)pcVar5[0x49];
  }
  if (uVar4 == uVar3) {
    piVar1 = istream::_M_extract<float>(param_1,local_24);
    piVar1 = operator>>(piVar1,(char *)&local_29);
    if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) != 0) goto LAB_41ca7dfc;
    uVar4 = (uint)local_29;
    if (uVar4 == uVar2) {
      *(float *)(param_2 + 4) = local_24[0];
      *(float *)param_2 = local_28;
      return param_1;
    }
  }
  istream::putback(param_1,(char)uVar4);
LAB_41ca7dfc:
  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
  return param_1;
}
