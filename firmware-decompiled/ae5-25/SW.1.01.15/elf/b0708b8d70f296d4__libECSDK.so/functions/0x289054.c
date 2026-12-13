// 功能：功能未能确认；可见对 DataMemoryBarrier、reserve 的调用。
// 名称：operator+=
// 地址：0x289054
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(char) */

string * __thiscall std::string::operator+=(string *this,char param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar2 = *(int *)this;
  iVar5 = *(int *)(iVar2 + -0xc);
  uVar4 = iVar5 + 1;
  if ((*(uint *)(iVar2 + -8) < uVar4) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar2 + -4))) {
    reserve(this,uVar4);
  }
  *(char *)(*(int *)this + *(int *)(*(int *)this + -0xc)) = param_1;
  iVar2 = *(int *)this;
  uVar1 = 0x88;
  puVar3 = (undefined1 *)(iVar2 + -0xc);
  bVar6 = puVar3 != _Rep::_S_empty_rep_storage;
  if (bVar6) {
    uVar1 = 0;
    puVar3 = puVar3 + iVar5;
    *(uint *)(iVar2 + -0xc) = uVar4;
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  if (bVar6) {
    puVar3[0xd] = uVar1;
  }
  return this;
}
