// 功能：实现 AddAsFirst：设置、写入或发送数据；调用 neb::CJsonObject::AddAsFirst、FUN_00014c70、std::__cxx11::string::_M_replace、FUN_00014c54、FUN_00014980，根据条件分支处理，返回处理结果。
// 名称：AddAsFirst
// 地址：0x169b4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::AddAsFirst(std::__cxx11::string const&) */

undefined4 __thiscall neb::CJsonObject::AddAsFirst(CJsonObject *this,string *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(this + 4);
  iVar4 = *piVar5;
  if ((iVar4 == 0) && (iVar4 = piVar5[1], iVar4 == 0)) {
    iVar4 = FUN_00014c70();
    *piVar5 = iVar4;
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
  iVar1 = FUN_00014c54(*(undefined4 *)param_1);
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
