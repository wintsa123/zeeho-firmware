// 功能：DNS 异步解析回调：在互斥锁保护下遍历主机地址列表，按 IsAllowedIp 过滤并通知等待中的条件变量。
// 名称：FUN_0036dd80
// 地址：0x36dd80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0036dd80(undefined4 *param_1,undefined4 param_2,
                 vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *param_3,
                 int param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_44;
  undefined4 local_40;
  unique_lock<std::mutex> auStack_3c [8];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int local_18;
  vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *local_14;

  if (param_4 == 0) {
    local_14 = param_3;
    local_40 = std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::begin
                         (param_3);
    local_44 = std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::end(local_14)
    ;
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_44), bVar1)
    {
      local_18 = __gnu_cxx::
                 __normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                 ::operator*((__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                              *)&local_40);
      iVar4 = *(int *)(local_18 + 8);
      uVar5 = *(uint *)(*(int *)(local_18 + 8) + 4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,(char *)(iVar4 + 8),uVar5,aaStack_1c);
      cVar2 = IsAllowedIp(asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      if (cVar2 != '\x01') {
        return;
      }
      __gnu_cxx::
      __normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
      ::operator++((__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                    *)&local_40);
    }
    std::unique_lock<std::mutex>::unique_lock(auStack_3c,(mutex *)param_1[3]);
    bVar3 = std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::empty(param_3);
    *(byte *)*param_1 = bVar3 ^ 1;
    *(undefined1 *)param_1[1] = 1;
    std::unique_lock<std::mutex>::~unique_lock(auStack_3c);
  }
  std::condition_variable::notify_one();
  return;
}
