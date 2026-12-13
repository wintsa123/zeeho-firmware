// 功能：功能未能确认；可见函数指针操作。
// 名称：sputbackc
// 地址：0x41d08f88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::sputbackc(wchar_t) */

wchar_t __thiscall std::wstreambuf::sputbackc(wstreambuf *this,wchar_t param_1)

{
  wchar_t wVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 8);
  if (*(uint *)(this + 4) < uVar2) {
    wVar1 = *(wchar_t *)(uVar2 - 4);
    if (wVar1 == param_1) {
      *(uint *)(this + 8) = uVar2 - 4;
      return wVar1;
    }
  }
  if (*(code **)(*(int *)this + 0x2c) == pbackfail) {
    return L'\xffffffff';
  }
                    /* WARNING: Could not recover jumptable at 0x41d08fc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  wVar1 = (**(code **)(*(int *)this + 0x2c))(this);
  return wVar1;
}
