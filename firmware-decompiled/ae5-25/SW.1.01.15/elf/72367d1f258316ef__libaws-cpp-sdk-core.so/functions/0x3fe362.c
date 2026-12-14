// 功能：异步解析主机名：分配并填充 DefaultHostResolveArgs（分配器、回调、host 类），用 aws_string_new_from_array 复制主机名，调用 aws_host_resolver_resolve_host，失败时 Delete 参数并返回错误。
// 名称：ResolveHost
// 地址：0x3fe362
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::ResolveHost(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&, std::function<void
   (Aws::Crt::Io::HostResolver&, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > const&, int)> const&) */

bool __thiscall
Aws::Crt::Io::DefaultHostResolver::ResolveHost
          (DefaultHostResolver *this,basic_string *param_1,function *param_2)

{
  bool bVar1;
  DefaultHostResolveArgs *pDVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  pDVar2 = New<Aws::Crt::Io::DefaultHostResolveArgs>(*(aws_allocator **)(this + 0x20));
  if (pDVar2 == (DefaultHostResolveArgs *)0x0) {
    return false;
  }
  uVar6 = *(undefined4 *)(this + 0x20);
  uVar3 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::data
                    ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                     param_1);
  uVar4 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          length((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1);
  uVar3 = aws_string_new_from_array(uVar6,uVar3,uVar4);
  *(undefined4 *)(pDVar2 + 0x18) = uVar3;
  std::
  function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
  ::operator=((function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
               *)(pDVar2 + 8),param_2);
  *(DefaultHostResolver **)(pDVar2 + 4) = this;
  *(undefined4 *)pDVar2 = *(undefined4 *)(this + 0x20);
  if ((*(int *)(pDVar2 + 0x18) == 0) ||
     (iVar5 = aws_host_resolver_resolve_host
                        (*(undefined4 *)(this + 4),*(undefined4 *)(pDVar2 + 0x18),s_onHostResolved,
                         this + 8,pDVar2), iVar5 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    Delete<Aws::Crt::Io::DefaultHostResolveArgs>(pDVar2,*(aws_allocator **)(this + 0x20));
  }
  return !bVar1;
}
