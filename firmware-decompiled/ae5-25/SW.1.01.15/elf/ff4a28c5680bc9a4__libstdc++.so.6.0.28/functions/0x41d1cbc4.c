// 功能：功能未能确认；可见对 __errno_location、std::filesystem::status 的调用。
// 名称：FUN_41d1cbc4
// 地址：0x41d1cbc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41d1cbc4(path *param_1,int *param_2)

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
