// 功能：实现 get：查询、读取或获取所需数据；调用 std::wistream::get、sentry::sentry、wios::clear，操作全局量 LAB_41cee960，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41cee91c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::get(wchar_t&) */

wistream * __thiscall std::wistream::get(wistream *this,wchar_t *param_1)

{
  int *piVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  uint uVar4;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    pwVar3 = (wchar_t *)piVar1[2];
    if (pwVar3 < (wchar_t *)piVar1[3]) {
      wVar2 = *pwVar3;
      piVar1[2] = (int)(pwVar3 + 1);
    }
    else {
      wVar2 = (**(code **)(*piVar1 + 0x28))();
    }
    if (wVar2 == L'\xffffffff') {
      if (*(int *)(this + 4) == 0) {
        uVar4 = 6;
      }
      else {
        uVar4 = 2;
      }
      goto LAB_41cee960;
    }
    *(undefined4 *)(this + 4) = 1;
    *param_1 = wVar2;
  }
  if (*(int *)(this + 4) != 0) {
    return this;
  }
  uVar4 = 4;
LAB_41cee960:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar4);
  return this;
}
