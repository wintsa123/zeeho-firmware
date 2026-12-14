// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、__throw_bad_cast、sentry::sentry、wios::clear，操作全局量 LAB_002679c2，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x267a68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::get(std::wstreambuf&) */

wstreambuf * std::wistream::get(wstreambuf *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *in_r1;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  sentry asStack_1c [16];

  piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,10);
  *(undefined4 *)(param_1 + 4) = 0;
  sentry::sentry(asStack_1c,(wistream *)param_1,true);
  if (asStack_1c[0] == (sentry)0x0) {
LAB_002679c2:
    if (*(int *)(param_1 + 4) != 0) {
      return param_1;
    }
    uVar6 = 4;
  }
  else {
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if ((int *)piVar2[2] < (int *)piVar2[3]) {
      iVar1 = *(int *)piVar2[2];
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
    }
    while (iVar1 != -1) {
      if (iVar1 == iVar3) goto LAB_002679c2;
      piVar5 = (int *)in_r1[5];
      if (piVar5 < (int *)in_r1[6]) {
        *piVar5 = iVar1;
        in_r1[5] = (int)(piVar5 + 1);
      }
      else {
        iVar1 = (**(code **)(*in_r1 + 0x34))();
        if (iVar1 == -1) goto LAB_002679c2;
      }
      piVar4 = (int *)piVar2[2];
      piVar5 = (int *)piVar2[3];
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      if (piVar4 < piVar5) {
        iVar1 = *piVar4;
        piVar2[2] = (int)(piVar4 + 1);
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
      }
      if (iVar1 == -1) break;
      if ((int *)piVar2[2] < (int *)piVar2[3]) {
        iVar1 = *(int *)piVar2[2];
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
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
