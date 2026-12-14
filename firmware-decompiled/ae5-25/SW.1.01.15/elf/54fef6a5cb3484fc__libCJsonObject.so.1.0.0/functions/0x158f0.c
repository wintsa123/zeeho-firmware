// 功能：实现 Get：查询、读取或获取所需数据；调用 neb::CJsonObject::Get、FUN_000149b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Get
// 地址：0x158f0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Get(std::__cxx11::string const&, unsigned int&) const */

undefined4 __thiscall neb::CJsonObject::Get(CJsonObject *this,string *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = **(int **)(this + 4);
  if ((((iVar1 != 0) || (iVar1 = (*(int **)(this + 4))[1], iVar1 != 0)) &&
      (*(int *)(iVar1 + 0xc) == 7)) &&
     (iVar1 = FUN_000149b4(iVar1,*(undefined4 *)param_1), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0xc) == 3) {
      *param_2 = *(uint *)(iVar1 + 0x18);
      return 1;
    }
    if (*(int *)(iVar1 + 0xc) == 4) {
      *param_2 = (uint)(0.0 < *(double *)(iVar1 + 0x20)) * (int)(longlong)*(double *)(iVar1 + 0x20);
      return 1;
    }
  }
  return 0;
}
