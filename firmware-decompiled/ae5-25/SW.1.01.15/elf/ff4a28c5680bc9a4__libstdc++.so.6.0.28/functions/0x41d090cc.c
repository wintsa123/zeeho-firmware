// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：stossc
// 地址：0x41d090cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::stossc() */

void __thiscall std::wstreambuf::stossc(wstreambuf *this)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = *(uint *)(this + 8);
  if (*(uint *)(this + 0xc) <= uVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x28);
    if (UNRECOVERED_JUMPTABLE != uflow) {
                    /* WARNING: Could not recover jumptable at 0x41d09108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x24);
    if ((UNRECOVERED_JUMPTABLE == underflow) || (iVar1 = (*UNRECOVERED_JUMPTABLE)(), iVar1 == -1)) {
      return;
    }
    uVar2 = *(uint *)(this + 8);
  }
  *(uint *)(this + 8) = uVar2 + 4;
  return;
}
