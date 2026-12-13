// 功能：__gnu_cxx：比较两个值是否不同。
// 名称：operator!=
// 地址：0x3af316
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const*, std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > > > const&,
   __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const*,
   std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                          *)param_2);
  return iVar2 != *piVar1;
}
