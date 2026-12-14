// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9a8a、std::_Sp_make_shared_tag::_S_ti，根据条件分支处理，返回处理结果。
// 名称：FUN_001aa35c
// 地址：0x1aa35c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aa35c(undefined4 param_1,type_info *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  type_info *ptVar3;
  int iVar4;

  uVar2 = FUN_001a9a8a(param_1);
  ptVar3 = (type_info *)std::_Sp_make_shared_tag::_S_ti();
  if ((param_2 == ptVar3) ||
     (iVar4 = std::type_info::operator==(param_2,(type_info *)&std::_Sp_make_shared_tag::typeinfo),
     iVar4 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    uVar2 = 0;
  }
  return uVar2;
}
