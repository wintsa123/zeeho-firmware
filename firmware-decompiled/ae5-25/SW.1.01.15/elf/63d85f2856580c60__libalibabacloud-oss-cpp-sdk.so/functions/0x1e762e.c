// 功能：list：返回尾后迭代器。
// 名称：end
// 地址：0x1e762e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::end() */

undefined4 __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::end
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this)

{
  undefined4 local_c;

  _List_iterator<AlibabaCloud::OSS::CORSRule>::_List_iterator
            ((_List_iterator<AlibabaCloud::OSS::CORSRule> *)&local_c,(_List_node_base *)this);
  return local_c;
}
