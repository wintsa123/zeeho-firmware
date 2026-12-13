// 功能：功能未能确认；可见函数指针操作。
// 名称：in_avail
// 地址：0x41d08e3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::in_avail() */

int __thiscall std::wstreambuf::in_avail(wstreambuf *this)

{
  int iVar1;

  if (*(int *)(this + 0xc) == *(int *)(this + 8)) {
    if (*(code **)(*(int *)this + 0x1c) != showmanyc) {
                    /* WARNING: Could not recover jumptable at 0x41d08e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
  }
  return iVar1;
}
