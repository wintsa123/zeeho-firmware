// 功能：实现 Prune：处理相关业务逻辑；调用 begin、end、Aws::Utils::DateTime::Now、erase_abi_cxx11_、size，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：Prune
// 地址：0x2e90cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Prune() */

void __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Prune
          (Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  DateTime aDStack_20 [20];

  local_28 = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::begin((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                      *)this);
  local_2c = std::
             map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
             ::begin((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                      *)this);
  while( true ) {
    local_24 = std::
               map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
               ::end((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                      *)this);
    iVar1 = std::operator!=((_Rb_tree_iterator *)&local_2c,(_Rb_tree_iterator *)&local_24);
    if (iVar1 == 0) break;
    Aws::Utils::DateTime::Now();
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
            ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                          *)&local_2c);
    iVar1 = Aws::Utils::DateTime::operator>(aDStack_20,(DateTime *)(iVar1 + 0x18));
    if (iVar1 == 0) {
      iVar1 = std::
              _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
              ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                            *)&local_2c);
      iVar2 = std::
              _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
              ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                            *)&local_28);
      iVar1 = Aws::Utils::DateTime::operator<((DateTime *)(iVar1 + 0x18),(DateTime *)(iVar2 + 0x18))
      ;
      if (iVar1 != 0) {
        local_28 = local_2c;
      }
      std::
      _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
      ::operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                    *)&local_2c);
    }
    else {
      local_2c = std::
                 map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                 ::erase_abi_cxx11_((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                                     *)this,local_2c);
    }
  }
  uVar3 = std::
          map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
          ::size((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                  *)this);
  if (*(uint *)(this + 0x18) <= uVar3) {
    std::
    map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
    ::erase_abi_cxx11_((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                        *)this,local_28);
  }
  return;
}
