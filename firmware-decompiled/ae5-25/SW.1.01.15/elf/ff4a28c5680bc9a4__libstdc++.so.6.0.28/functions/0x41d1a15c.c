// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wistream::sentry::sentry、locale::locale、use_facet<std::ctype<wchar_t>>、locale::~locale，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x41d1a15c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::__cxx11::wstring&) */

wistream * std::operator>>(wistream *param_1,wstring *param_2)

{
  ctype *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  sentry local_22c [4];
  locale local_228 [516];

  wistream::sentry::sentry(local_22c,param_1,false);
  if (local_22c[0] == (sentry)0x0) {
    iVar5 = *(int *)param_1;
    uVar4 = 4;
  }
  else {
    iVar5 = *(int *)param_1;
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined4 **)param_2 = 0;
    iVar6 = *(int *)(param_1 + *(int *)(iVar5 + -0xc) + 8);
    if (iVar6 < 1) {
      iVar6 = 0xfffffff;
    }
    locale::locale(local_228,(locale *)(param_1 + *(int *)(iVar5 + -0xc) + 0x6c));
    pcVar1 = use_facet<std::ctype<wchar_t>>(local_228);
    locale::~locale(local_228);
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if ((int *)piVar2[2] < (int *)piVar2[3]) {
      iVar5 = *(int *)piVar2[2];
    }
    else {
      iVar5 = (**(code **)(*piVar2 + 0x24))();
    }
    iVar9 = 0;
    uVar4 = 0;
    do {
      uVar8 = uVar4;
      if ((iVar5 == -1) ||
         (iVar3 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,iVar5), iVar3 != 0)) break;
      if (uVar4 == 0x80) {
        if (0xfffffffU - *(int *)(param_2 + 4) < 0x80) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::wstring::_M_append(param_2,(wchar_t *)local_228,0x80);
        uVar8 = 1;
        uVar4 = 0;
      }
      else {
        uVar8 = uVar4 + 1;
      }
      iVar3 = *(int *)param_1;
      iVar9 = iVar9 + 1;
      *(int *)(local_228 + uVar4 * 4) = iVar5;
      piVar7 = *(int **)(param_1 + *(int *)(iVar3 + -0xc) + 0x7c);
      piVar2 = (int *)piVar7[2];
      if (piVar2 < (int *)piVar7[3]) {
        iVar5 = *piVar2;
        piVar7[2] = (int)(piVar2 + 1);
      }
      else {
        iVar5 = (**(code **)(*piVar7 + 0x28))(piVar7);
      }
      if (iVar5 == -1) break;
      if ((int *)piVar7[2] < (int *)piVar7[3]) {
        iVar5 = *(int *)piVar7[2];
      }
      else {
        iVar5 = (**(code **)(*piVar7 + 0x24))(piVar7);
      }
      uVar4 = uVar8;
    } while (iVar6 != iVar9);
    if (0xfffffffU - *(int *)(param_2 + 4) < uVar8) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    __cxx11::wstring::_M_append(param_2,(wchar_t *)local_228,uVar8);
    if (iVar5 == -1) {
      iVar5 = *(int *)param_1;
      if (iVar9 == 0) {
        uVar4 = 6;
      }
      else {
        uVar4 = 2;
      }
      *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
    }
    else {
      iVar5 = *(int *)param_1;
      *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
      if (iVar9 != 0) {
        return param_1;
      }
      uVar4 = 4;
    }
  }
  wios::clear((wios *)(param_1 + *(int *)(iVar5 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(iVar5 + -0xc)) + 0x14) | uVar4);
  return param_1;
}
