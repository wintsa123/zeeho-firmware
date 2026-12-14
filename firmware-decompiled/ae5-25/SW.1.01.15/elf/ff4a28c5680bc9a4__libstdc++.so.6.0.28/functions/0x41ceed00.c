// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、__throw_bad_cast、sentry::sentry、wios::clear，操作全局量 LAB_41ceec5c，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41ceed00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::get(std::wstreambuf&) */

wstreambuf * std::wistream::get(wstreambuf *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_r1;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  sentry asStack_1c [16];

  piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,10);
  *(undefined4 *)(param_1 + 4) = 0;
  sentry::sentry(asStack_1c,(wistream *)param_1,true);
  if (asStack_1c[0] == (sentry)0x0) {
LAB_41ceec5c:
    if (*(int *)(param_1 + 4) != 0) {
      return param_1;
    }
    uVar6 = 4;
  }
  else {
    piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if ((int *)piVar1[2] < (int *)piVar1[3]) {
      iVar3 = *(int *)piVar1[2];
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
    }
    while (iVar3 != -1) {
      if (iVar3 == iVar2) goto LAB_41ceec5c;
      piVar5 = (int *)in_r1[5];
      if (piVar5 < (int *)in_r1[6]) {
        *piVar5 = iVar3;
        in_r1[5] = (int)(piVar5 + 1);
      }
      else {
        iVar3 = (**(code **)(*in_r1 + 0x34))();
        if (iVar3 == -1) goto LAB_41ceec5c;
      }
      piVar4 = (int *)piVar1[2];
      piVar5 = (int *)piVar1[3];
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      if (piVar4 < piVar5) {
        iVar3 = *piVar4;
        piVar1[2] = (int)(piVar4 + 1);
      }
      else {
        iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1);
      }
      if (iVar3 == -1) break;
      if ((int *)piVar1[2] < (int *)piVar1[3]) {
        iVar3 = *(int *)piVar1[2];
      }
      else {
        iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
      }
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar6 = 6;
    }
    else {
      uVar6 = 2;
    }
  }
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar6);
  return param_1;
}
