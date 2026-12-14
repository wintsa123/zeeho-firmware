// 功能：实现 IsNull：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::IsNull、FUN_000149b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IsNull
// 地址：0x15a90
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::IsNull(std::__cxx11::string const&) const */

bool neb::CJsonObject::IsNull(string *param_1)

{
  int iVar1;
  undefined4 *in_r1;

  iVar1 = **(int **)(param_1 + 4);
  if ((((iVar1 == 0) && (iVar1 = (*(int **)(param_1 + 4))[1], iVar1 == 0)) ||
      (*(int *)(iVar1 + 0xc) != 7)) || (iVar1 = FUN_000149b4(iVar1,*in_r1), iVar1 == 0)) {
    return false;
  }
  return *(int *)(iVar1 + 0xc) == 2;
}
