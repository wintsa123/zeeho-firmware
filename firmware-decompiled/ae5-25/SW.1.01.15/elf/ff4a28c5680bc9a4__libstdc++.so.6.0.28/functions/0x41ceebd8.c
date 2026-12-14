// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、sentry::sentry、wios::clear，操作全局量 LAB_41ceec5c，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x41ceebd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::get(std::wstreambuf&, wchar_t) */

wistream * __thiscall std::wistream::get(wistream *this,wstreambuf *param_1,wchar_t param_2)

{
  int iVar1;
  wchar_t wVar2;
  int *piVar3;
  int *piVar4;
  wchar_t *pwVar5;
  uint uVar6;
  int *piVar7;
  sentry local_1c [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_1c,this,true);
  if (local_1c[0] == (sentry)0x0) {
LAB_41ceec5c:
    if (*(int *)(this + 4) != 0) {
      return this;
    }
    uVar6 = 4;
  }
  else {
    piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    if ((wchar_t *)piVar7[2] < (wchar_t *)piVar7[3]) {
      wVar2 = *(wchar_t *)piVar7[2];
    }
    else {
      wVar2 = (**(code **)(*piVar7 + 0x24))(piVar7);
    }
    while (wVar2 != L'\xffffffff') {
      if (wVar2 == param_2) goto LAB_41ceec5c;
      pwVar5 = *(wchar_t **)(param_1 + 0x14);
      if (pwVar5 < *(wchar_t **)(param_1 + 0x18)) {
        *pwVar5 = wVar2;
        *(wchar_t **)(param_1 + 0x14) = pwVar5 + 1;
      }
      else {
        iVar1 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
        if (iVar1 == -1) goto LAB_41ceec5c;
      }
      piVar4 = (int *)piVar7[2];
      piVar3 = (int *)piVar7[3];
      *(int *)(this + 4) = *(int *)(this + 4) + 1;
      if (piVar4 < piVar3) {
        iVar1 = *piVar4;
        piVar7[2] = (int)(piVar4 + 1);
      }
      else {
        iVar1 = (**(code **)(*piVar7 + 0x28))(piVar7);
      }
      if (iVar1 == -1) break;
      if ((wchar_t *)piVar7[2] < (wchar_t *)piVar7[3]) {
        wVar2 = *(wchar_t *)piVar7[2];
      }
      else {
        wVar2 = (**(code **)(*piVar7 + 0x24))(piVar7);
      }
    }
    if (*(int *)(this + 4) == 0) {
      uVar6 = 6;
    }
    else {
      uVar6 = 2;
    }
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar6);
  return this;
}
