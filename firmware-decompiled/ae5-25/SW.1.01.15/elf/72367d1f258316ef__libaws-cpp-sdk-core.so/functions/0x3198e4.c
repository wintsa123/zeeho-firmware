// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Crt::ApiHandle,aws_allocator*>
// 地址：0x3198e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle* Aws::New<Aws::Crt::ApiHandle, aws_allocator*>(char const*, aws_allocator*&&)
    */

ApiHandle * Aws::New<Aws::Crt::ApiHandle,aws_allocator*>(char *param_1,aws_allocator **param_2)

{
  void *pvVar1;
  aws_allocator **ppaVar2;
  ApiHandle *this;
  aws_allocator *paVar3;

  pvVar1 = (void *)Malloc(param_1,0x18);
  ppaVar2 = std::forward<aws_allocator*>((type *)param_2);
  paVar3 = *ppaVar2;
  this = operator_new(0x18,pvVar1);
  Crt::ApiHandle::ApiHandle(this,paVar3);
  return this;
}
