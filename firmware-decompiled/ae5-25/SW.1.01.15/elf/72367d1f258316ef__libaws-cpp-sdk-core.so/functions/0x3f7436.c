// 功能：功能未能确认；可见对 _S_get 的调用。
// 名称：FUN_003f7436
// 地址：0x3f7436
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f7436(int param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false>::
          _S_get((_Sp_ebo_helper *)(param_1 + 4));
  return uVar1;
}
