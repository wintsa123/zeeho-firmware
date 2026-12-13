// 功能：功能未能确认；可见函数指针操作。
// 名称：in_avail
// 地址：0x41d08940
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::in_avail() */

int __thiscall std::streambuf::in_avail(streambuf *this)

{
  int iVar1;

  if (*(int *)(this + 0xc) - *(int *)(this + 8) == 0) {
    if (*(code **)(*(int *)this + 0x1c) != showmanyc) {
                    /* WARNING: Could not recover jumptable at 0x41d08966. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)this + 0x1c))();
      return iVar1;
    }
  }
  return *(int *)(this + 0xc) - *(int *)(this + 8);
}
