// 功能：实现 Add：设置、写入或发送数据；调用 neb::CJsonObject::Add、FUN_00014c80、std::__cxx11::string::_M_replace、FUN_000149b4、FUN_00014be8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Add
// 地址：0x15ed4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Add(std::__cxx11::string const&, bool, bool) */

undefined4 neb::CJsonObject::Add(string *param_1,bool param_2,bool param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  puVar2 = (undefined4 *)(uint)param_2;
  piVar4 = *(int **)(param_1 + 4);
  iVar3 = *piVar4;
  if ((iVar3 == 0) && (iVar3 = piVar4[1], iVar3 == 0)) {
    iVar3 = FUN_00014c80();
    *piVar4 = iVar3;
    piVar4 = *(int **)(param_1 + 4);
    iVar3 = *piVar4;
    piVar4[2] = iVar3;
    if (iVar3 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar4 + 3),0,(char *)piVar4[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar3 + 0xc) != 7) {
    std::__cxx11::string::_M_replace((uint)(piVar4 + 3),0,(char *)piVar4[4],0x1951c);
    return 0;
  }
  iVar1 = FUN_000149b4(iVar3,*puVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_00014be8(param_3);
    if (iVar1 != 0) {
      FUN_00014a08(iVar3,*puVar2,iVar1);
      iVar1 = FUN_000149b4(iVar3,*puVar2);
      if (iVar1 != 0) {
        *(int *)(*(int *)(param_1 + 4) + 8) = iVar3;
        return 1;
      }
    }
  }
  else {
    std::__cxx11::string::_M_replace
              (*(int *)(param_1 + 4) + 0xc,0,*(char **)(*(int *)(param_1 + 4) + 0x10),0x1953c);
  }
  return 0;
}
