// 功能：存放控制块内嵌的 HttpClientStream 指针与分配器：调用 FUN_003f72ec 复制 allocator 并构造 _Sp_ebo_helper。
// 名称：FUN_003f71de
// 地址：0x3f71de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003f71de(int param_1,undefined4 param_2,undefined4 param_3,StlAllocator *param_4)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  uVar1 = FUN_003f6ebc(&local_1c);
  FUN_003f72ec(param_1,uVar1);
  std::_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false>::
  _Sp_ebo_helper((_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false> *
                 )(local_14 + 4),param_4);
  *(undefined4 *)(local_14 + 8) = local_18;
  return local_14;
}
