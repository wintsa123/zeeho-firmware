// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3e0b22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::construct<Aws::Crt::Auth::Credentials,
   aws_byte_cursor, aws_byte_cursor, aws_byte_cursor, long long>(Aws::Crt::Auth::Credentials*,
   aws_byte_cursor&&, aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::
construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (new_allocator<Aws::Crt::Auth::Credentials> *this,Credentials *param_1,
          aws_byte_cursor *param_2,aws_byte_cursor *param_3,aws_byte_cursor *param_4,
          longlong *param_5)

{
  aws_byte_cursor *paVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Credentials *pCVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  paVar1 = std::forward<aws_byte_cursor>((type *)param_2);
  uVar2 = *(undefined4 *)paVar1;
  uVar6 = *(undefined4 *)(paVar1 + 4);
  paVar1 = std::forward<aws_byte_cursor>((type *)param_3);
  uVar3 = *(undefined4 *)paVar1;
  uVar7 = *(undefined4 *)(paVar1 + 4);
  paVar1 = std::forward<aws_byte_cursor>((type *)param_4);
  uVar4 = *(undefined4 *)paVar1;
  uVar8 = *(undefined4 *)(paVar1 + 4);
  std::forward<long_long>((type *)param_5);
  Aws::Crt::ApiAllocator();
  pCVar5 = operator_new(4,param_1);
  Aws::Crt::Auth::Credentials::Credentials(pCVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar8);
  return;
}
