// 功能：vector：获取底层数据的指针。
// 名称：data
// 地址：0x3ee90a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::data() */

aws_credentials_provider ** __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::data
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          )

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = _M_data_ptr<aws_credentials_provider*>(this,*(aws_credentials_provider ***)(this + 4));
  return ppaVar1;
}
