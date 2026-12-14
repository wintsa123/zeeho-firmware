// 功能：实现 Get：查询、读取或获取所需数据；调用 neb::CJsonObject::Get、FUN_000149b4、strlen、std::__cxx11::string::_M_replace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Get
// 地址：0x1585c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(std::__cxx11::string const&, std::__cxx11::string&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(this + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 7)) ||
     ((iVar1 = FUN_000149b4(iVar1,*(undefined4 *)param_1), iVar1 == 0 ||
      (*(int *)(iVar1 + 0xc) != 5)))) {
    uVar2 = 0;
  }
  else {
    __s = *(char **)(iVar1 + 0x10);
    strlen(__s);
    std::__cxx11::string::_M_replace((uint)param_2,0,*(char **)(param_2 + 4),(uint)__s);
    uVar2 = 1;
  }
  return uVar2;
}
