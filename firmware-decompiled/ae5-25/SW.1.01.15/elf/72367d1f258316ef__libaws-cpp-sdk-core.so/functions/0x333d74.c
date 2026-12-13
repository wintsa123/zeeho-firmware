// 功能：交换两个值。
// 名称：swap<Aws::Internal::EC2MetadataClient*>
// 地址：0x333d74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Internal::EC2MetadataClient*> >,
   std::is_move_constructible<Aws::Internal::EC2MetadataClient*>,
   std::is_move_assignable<Aws::Internal::EC2MetadataClient*> >::value, void>::type
   std::swap<Aws::Internal::EC2MetadataClient*>(Aws::Internal::EC2MetadataClient*&,
   Aws::Internal::EC2MetadataClient*&) */

void std::swap<Aws::Internal::EC2MetadataClient*>
               (EC2MetadataClient **param_1,EC2MetadataClient **param_2)

{
  type *ptVar1;
  EC2MetadataClient *local_c;

  ptVar1 = move<Aws::Internal::EC2MetadataClient*&>(param_1);
  local_c = *(EC2MetadataClient **)ptVar1;
  ptVar1 = move<Aws::Internal::EC2MetadataClient*&>(param_2);
  *param_1 = *(EC2MetadataClient **)ptVar1;
  ptVar1 = move<Aws::Internal::EC2MetadataClient*&>(&local_c);
  *param_2 = *(EC2MetadataClient **)ptVar1;
  return;
}
