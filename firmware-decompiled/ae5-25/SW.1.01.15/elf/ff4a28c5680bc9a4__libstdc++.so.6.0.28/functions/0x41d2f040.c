// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、std::filesystem::status、std::_V2::generic_category，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41d2f040
// 地址：0x41d2f040
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41d2f040(path *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  filesystem local_18 [8];

  piVar1 = __errno_location();
  iVar3 = *piVar1;
  if ((iVar3 != 0x11) ||
     (std::filesystem::status(local_18,param_1,(error_code *)param_2),
     local_18[0] != (filesystem)0x2)) {
    iVar2 = std::_V2::generic_category();
    *param_2 = iVar3;
    param_2[1] = iVar2;
  }
  return 0;
}
