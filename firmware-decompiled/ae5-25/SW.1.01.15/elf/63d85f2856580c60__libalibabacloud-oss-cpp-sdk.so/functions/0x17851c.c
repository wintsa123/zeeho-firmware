// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _S_get，返回处理结果。
// 名称：FUN_0017851c
// 地址：0x17851c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017851c(_Sp_ebo_helper *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Sp_ebo_helper<0,std::allocator<int>,true>::_S_get(param_1);
  return uVar1;
}
