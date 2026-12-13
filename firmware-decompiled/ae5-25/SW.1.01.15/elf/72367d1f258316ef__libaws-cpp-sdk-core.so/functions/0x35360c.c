// 功能：将调用转交给 aws_mem_release。
// 名称：deallocate
// 地址：0x35360c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<unsigned char>::deallocate(unsigned char*, unsigned int) */

void Aws::Crt::StlAllocator<unsigned_char>::deallocate(uchar *param_1,uint param_2)

{
  aws_mem_release(*(undefined4 *)param_1,param_2);
  return;
}
