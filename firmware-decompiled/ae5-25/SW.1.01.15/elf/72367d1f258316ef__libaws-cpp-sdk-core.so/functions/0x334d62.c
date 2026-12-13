// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Internal::EC2MetadataClient,char_const*>
// 地址：0x334d62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::construct<Aws::Internal::EC2MetadataClient,
   char const*>(Aws::Internal::EC2MetadataClient*, char const*&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::
construct<Aws::Internal::EC2MetadataClient,char_const*>
          (new_allocator<Aws::Internal::EC2MetadataClient> *this,EC2MetadataClient *param_1,
          char **param_2)

{
  char **ppcVar1;
  EC2MetadataClient *this_00;
  char *pcVar2;

  ppcVar1 = std::forward<char_const*>((type *)param_2);
  pcVar2 = *ppcVar1;
  this_00 = operator_new(0xb4,param_1);
  Aws::Internal::EC2MetadataClient::EC2MetadataClient(this_00,pcVar2);
  return;
}
