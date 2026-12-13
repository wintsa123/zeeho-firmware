// 功能：功能未能确认；可见对 _S_get 的调用。
// 名称：FUN_00178486
// 地址：0x178486
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00178486(_Sp_ebo_helper *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Sp_ebo_helper<0,std::allocator<int>,true>::_S_get(param_1);
  return uVar1;
}
