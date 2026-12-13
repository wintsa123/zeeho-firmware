// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// 名称：AddAsFirst
// 地址：0x16cac
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::AddAsFirst(int, bool) */

undefined4 __thiscall neb::CJsonObject::AddAsFirst(CJsonObject *this,int param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;

  piVar5 = *(int **)(this + 4);
  iVar4 = *piVar5;
  if ((iVar4 == 0) && (iVar4 = piVar5[1], iVar4 == 0)) {
    uVar6 = FUN_00014c70();
    param_1 = (int)((ulonglong)uVar6 >> 0x20);
    *piVar5 = (int)uVar6;
    piVar5 = *(int **)(this + 4);
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar5 + 3),0,(char *)piVar5[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar4 + 0xc) != 6) {
    std::__cxx11::string::_M_replace((uint)(piVar5 + 3),0,(char *)piVar5[4],0x195b8);
    return 0;
  }
  iVar1 = FUN_00014be8(param_2,param_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00014980(iVar4);
    FUN_000149f4(iVar4,iVar1);
    iVar4 = FUN_00014980(iVar4);
    uVar3 = 0;
    if (iVar2 != iVar4) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
