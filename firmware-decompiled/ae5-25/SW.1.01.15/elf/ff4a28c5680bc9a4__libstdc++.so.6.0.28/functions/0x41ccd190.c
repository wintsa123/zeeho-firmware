// 功能：功能未能确认；可见对 DataMemoryBarrier、reserve 的调用。
// 名称：operator+=
// 地址：0x41ccd190
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(char) */

string * __thiscall std::string::operator+=(string *this,char param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = *(int *)this;
  iVar3 = *(int *)(iVar1 + -0xc);
  uVar2 = iVar3 + 1;
  if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
    reserve(this,uVar2);
  }
  *(char *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = param_1;
  iVar1 = *(int *)this;
  if ((undefined1 *)(iVar1 + -0xc) == _Rep::_S_empty_rep_storage) {
    return this;
  }
  *(uint *)(iVar1 + -0xc) = uVar2;
  *(undefined4 *)(iVar1 + -4) = 0;
  ((undefined1 *)(iVar1 + -0xc))[iVar3 + 0xd] = 0;
  return this;
}
