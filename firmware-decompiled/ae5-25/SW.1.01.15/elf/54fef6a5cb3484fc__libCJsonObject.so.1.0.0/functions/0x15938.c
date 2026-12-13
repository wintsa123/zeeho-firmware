// 功能：功能未能确认；可见对 __aeabi_d2lz 的调用。
// 名称：Get
// 地址：0x15938
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(std::__cxx11::string const&, long long&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,string *param_1,longlong *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 != 0) || (iVar1 = (*(int **)(this + 4))[1], iVar1 != 0)) &&
      (*(int *)(iVar1 + 0xc) == 7)) &&
     (iVar1 = FUN_000149b4(iVar1,*(undefined4 *)param_1), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0xc) == 3) {
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x18);
      *(undefined4 *)((int)param_2 + 4) = uVar2;
      return 1;
    }
    if (*(int *)(iVar1 + 0xc) == 4) {
      lVar3 = __aeabi_d2lz(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
      *param_2 = lVar3;
      return 1;
    }
  }
  return 0;
}
