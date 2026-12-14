// 功能：实现 _M_extract：查询、读取或获取所需数据；调用 _Reuse_or_alloc_node::_M_extract，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_extract
// 地址：0x19aefa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_Reuse_or_alloc_node::_M_extract() */

int __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Reuse_or_alloc_node::_M_extract(_Reuse_or_alloc_node *this)

{
  int iVar1;

  if (*(int *)(this + 4) == 0) {
    iVar1 = *(int *)(this + 4);
  }
  else {
    iVar1 = *(int *)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 4);
    if (*(int *)(this + 4) == 0) {
      *(undefined4 *)this = 0;
    }
    else if (iVar1 == *(int *)(*(int *)(this + 4) + 0xc)) {
      *(undefined4 *)(*(int *)(this + 4) + 0xc) = 0;
      if (*(int *)(*(int *)(this + 4) + 8) != 0) {
        *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 8);
        while (*(int *)(*(int *)(this + 4) + 0xc) != 0) {
          *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 0xc);
        }
        if (*(int *)(*(int *)(this + 4) + 8) != 0) {
          *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 8);
        }
      }
    }
    else {
      *(undefined4 *)(*(int *)(this + 4) + 8) = 0;
    }
  }
  return iVar1;
}
