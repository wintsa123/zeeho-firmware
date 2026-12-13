// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSNullSigner>
// 地址：0x3e0794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::construct<Aws::Client::AWSNullSigner>(Aws::Client::AWSNullSigner*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::construct<Aws::Client::AWSNullSigner>
          (new_allocator<Aws::Client::AWSNullSigner> *this,AWSNullSigner *param_1)

{
  AWSNullSigner *this_00;

  this_00 = operator_new(0x10,param_1);
  *(undefined4 *)this_00 = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  Aws::Client::AWSNullSigner::AWSNullSigner(this_00);
  return;
}
