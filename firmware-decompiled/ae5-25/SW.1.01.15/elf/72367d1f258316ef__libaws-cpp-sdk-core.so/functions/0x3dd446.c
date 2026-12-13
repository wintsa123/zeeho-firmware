// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3dd446
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>
   >::construct<Aws::Crt::Auth::Credentials, aws_byte_cursor, aws_byte_cursor, aws_byte_cursor, long
   long>(std::allocator<Aws::Crt::Auth::Credentials>&, Aws::Crt::Auth::Credentials*,
   aws_byte_cursor&&, aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>>::
     construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
               (allocator *param_1,Credentials *param_2,aws_byte_cursor *param_3,
               aws_byte_cursor *param_4,aws_byte_cursor *param_5,longlong *param_6)

{
  aws_byte_cursor *paVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  longlong *plVar4;

  paVar1 = forward<aws_byte_cursor>((type *)param_3);
  paVar2 = forward<aws_byte_cursor>((type *)param_4);
  paVar3 = forward<aws_byte_cursor>((type *)param_5);
  plVar4 = forward<long_long>((type *)param_6);
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::
  construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            ((new_allocator<Aws::Crt::Auth::Credentials> *)param_1,param_2,paVar1,paVar2,paVar3,
             plVar4);
  return;
}
