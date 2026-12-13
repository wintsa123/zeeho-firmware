// 功能：构造 sentry 对象。
// 名称：sentry
// 地址：0x41cee44c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::sentry::sentry(std::wistream&, bool) */

sentry * __thiscall std::wistream::sentry::sentry(sentry *this,wistream *param_1,bool param_2)

{
  wios *pwVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  iVar3 = *(int *)param_1;
  *this = (sentry)0x0;
  pwVar1 = (wios *)(param_1 + *(int *)(iVar3 + -0xc));
  uVar2 = *(uint *)(pwVar1 + 0x14);
  if (uVar2 == 0) {
    if (*(wostream **)(pwVar1 + 0x70) == (wostream *)0x0) {
      if ((param_2) || (-1 < *(int *)(pwVar1 + 0xc) << 0x13)) {
        *this = (sentry)0x1;
        return this;
      }
    }
    else {
      wostream::flush(*(wostream **)(pwVar1 + 0x70));
      pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
      if ((param_2) || (-1 < *(int *)(pwVar1 + 0xc) << 0x13)) {
LAB_41cee52c:
        uVar2 = *(uint *)(pwVar1 + 0x14);
        if (uVar2 == 0) {
          *this = (sentry)0x1;
          return this;
        }
        goto LAB_41cee4e6;
      }
    }
    piVar5 = *(int **)(pwVar1 + 0x7c);
    if ((int *)piVar5[2] < (int *)piVar5[3]) {
      iVar3 = *(int *)piVar5[2];
    }
    else {
      iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
      pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    }
    piVar6 = *(int **)(pwVar1 + 0x80);
    if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if (iVar3 != -1) {
      do {
        iVar3 = (**(code **)(*piVar6 + 8))(piVar6,0x2000);
        if (iVar3 == 0) {
          pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
          goto LAB_41cee52c;
        }
        piVar4 = (int *)piVar5[2];
        if (piVar4 < (int *)piVar5[3]) {
          iVar3 = *piVar4;
          piVar5[2] = (int)(piVar4 + 1);
        }
        else {
          iVar3 = (**(code **)(*piVar5 + 0x28))(piVar5);
        }
        if (iVar3 == -1) break;
        if ((int *)piVar5[2] < (int *)piVar5[3]) {
          iVar3 = *(int *)piVar5[2];
        }
        else {
          iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
        }
      } while (iVar3 != -1);
      pwVar1 = (wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
    }
    uVar2 = *(uint *)(pwVar1 + 0x14) | 2;
  }
LAB_41cee4e6:
  wios::clear(pwVar1,uVar2 | 4);
  return this;
}
