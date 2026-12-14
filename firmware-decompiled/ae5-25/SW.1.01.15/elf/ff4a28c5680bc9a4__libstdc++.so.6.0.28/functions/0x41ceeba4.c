// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、__throw_bad_cast、sentry::sentry、wios::clear，操作全局量 LAB_41ceeb3c、LAB_41ceeaa0，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41ceeba4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::get(wchar_t*, int) */

wistream * __thiscall std::wistream::get(wistream *this,wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t wVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  wchar_t *pwVar8;
  sentry asStack_24 [20];

  piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x80);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  wVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,10);
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_24,this,true);
  if (asStack_24[0] == (sentry)0x0) {
    if (param_2 < 1) {
      iVar5 = *(int *)(this + 4);
      goto joined_r0x41ceeb38;
    }
    *param_1 = L'\0';
    iVar5 = *(int *)(this + 4);
joined_r0x41ceeb16:
    if (iVar5 != 0) {
      return this;
    }
  }
  else {
    piVar2 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    if ((wchar_t *)piVar2[2] < (wchar_t *)piVar2[3]) {
      wVar1 = *(wchar_t *)piVar2[2];
    }
    else {
      wVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
    }
    iVar5 = *(int *)(this + 4);
    if (iVar5 + 1 < param_2) {
      if (wVar1 == L'\xffffffff') goto LAB_41ceeb3c;
      pwVar8 = param_1;
      if (wVar3 != wVar1) {
        do {
          piVar7 = (int *)piVar2[2];
          piVar4 = (int *)piVar2[3];
          param_1 = pwVar8 + 1;
          *pwVar8 = wVar1;
          *(int *)(this + 4) = *(int *)(this + 4) + 1;
          if (piVar7 < piVar4) {
            iVar5 = *piVar7;
            piVar2[2] = (int)(piVar7 + 1);
            if (iVar5 != -1) goto LAB_41ceeaa0;
LAB_41ceeada:
            if (param_2 < 1) {
              iVar5 = *(int *)(this + 4);
            }
            else {
              *param_1 = L'\0';
              iVar5 = *(int *)(this + 4);
            }
            if (iVar5 != 0) goto LAB_41ceeb22;
            uVar6 = 2;
            goto LAB_41ceeaea;
          }
          iVar5 = (**(code **)(*piVar2 + 0x28))(piVar2);
          if (iVar5 == -1) goto LAB_41ceeada;
LAB_41ceeaa0:
          if ((wchar_t *)piVar2[2] < (wchar_t *)piVar2[3]) {
            wVar1 = *(wchar_t *)piVar2[2];
            iVar5 = *(int *)(this + 4);
          }
          else {
            wVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
            iVar5 = *(int *)(this + 4);
          }
          if (param_2 <= iVar5 + 1) goto LAB_41ceeb00;
          if (wVar1 == L'\xffffffff') goto LAB_41ceeada;
          pwVar8 = param_1;
        } while (wVar3 != wVar1);
        if (0 < param_2) {
          *param_1 = L'\0';
          iVar5 = *(int *)(this + 4);
        }
        uVar6 = 0;
        if (iVar5 != 0) {
          return this;
        }
LAB_41ceeaea:
        uVar6 = uVar6 | 4;
        goto LAB_41ceea18;
      }
    }
    else {
LAB_41ceeb00:
      if (wVar1 == L'\xffffffff') {
LAB_41ceeb3c:
        if (0 < param_2) {
          *param_1 = L'\0';
          iVar5 = *(int *)(this + 4);
        }
        if (iVar5 == 0) {
          uVar6 = 6;
        }
        else {
LAB_41ceeb22:
          uVar6 = 2;
        }
        goto LAB_41ceea18;
      }
    }
    if (0 < param_2) {
      *param_1 = L'\0';
      iVar5 = *(int *)(this + 4);
      goto joined_r0x41ceeb16;
    }
joined_r0x41ceeb38:
    if (iVar5 != 0) {
      return this;
    }
  }
  uVar6 = 4;
LAB_41ceea18:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar6);
  return this;
}
