// 功能：计算 vector<shared_ptr<Aws::Auth::AWSCredentialsProvider>> 扩容后的新容量，检查 size 与 max_size 并在溢出时抛 length_error。
// 名称：_M_check_len
// 地址：0x3c343a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > >::_M_check_len(unsigned int,
   char const*) const */

uint __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
::_M_check_len(vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
               *this,uint param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_20;
  vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  *local_1c;
  uint local_18;
  uint local_14;

  local_20 = param_1;
  local_1c = this;
  iVar1 = max_size(this);
  iVar2 = size(local_1c);
  if ((uint)(iVar1 - iVar2) < local_20) {
    std::__throw_length_error(param_2);
  }
  iVar1 = size(local_1c);
  local_18 = size(local_1c);
  puVar3 = max<unsigned_int>(&local_18,&local_20);
  local_14 = *puVar3 + iVar1;
  uVar4 = size(local_1c);
  if ((local_14 < uVar4) || (uVar4 = max_size(local_1c), uVar4 < local_14)) {
    local_14 = max_size(local_1c);
  }
  return local_14;
}
