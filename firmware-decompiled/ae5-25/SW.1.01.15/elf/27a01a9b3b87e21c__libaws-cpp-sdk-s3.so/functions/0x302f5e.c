// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
// 地址：0x302f5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value> > >
   >::construct<std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value>, std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value>(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value> > >&,
   std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value>*, std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value&&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
               (allocator *param_1,pair *param_2,string *param_3,Value *param_4)

{
  string *psVar1;
  Value *pVVar2;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  pVVar2 = forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
                     ((type *)param_4);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
              *)param_1,param_2,psVar1,pVVar2);
  return;
}
