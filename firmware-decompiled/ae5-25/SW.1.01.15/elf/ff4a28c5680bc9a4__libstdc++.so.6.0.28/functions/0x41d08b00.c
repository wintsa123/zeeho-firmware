// 功能：功能未能确认；可见函数指针操作。
// 名称：sputc
// 地址：0x41d08b00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::sputc(char) */

int __thiscall std::streambuf::sputc(streambuf *this,char param_1)

{
  int iVar1;

  iVar1 = (int)param_1;
  if (*(char **)(this + 0x14) < *(char **)(this + 0x18)) {
    **(char **)(this + 0x14) = param_1;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  }
  else {
    if (*(code **)(*(int *)this + 0x34) != overflow) {
                    /* WARNING: Could not recover jumptable at 0x41d08b32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)this + 0x34))(this);
      return iVar1;
    }
    iVar1 = -1;
  }
  return iVar1;
}
