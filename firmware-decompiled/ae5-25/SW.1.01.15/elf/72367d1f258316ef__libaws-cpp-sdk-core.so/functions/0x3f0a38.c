// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<aws_credentials_provider*,aws_credentials_provider*>
// 地址：0x3f0a38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<aws_credentials_provider*>::construct<aws_credentials_provider*,
   aws_credentials_provider*>(aws_credentials_provider**, aws_credentials_provider*&&) */

void __thiscall
__gnu_cxx::new_allocator<aws_credentials_provider*>::
construct<aws_credentials_provider*,aws_credentials_provider*>
          (new_allocator<aws_credentials_provider*> *this,aws_credentials_provider **param_1,
          aws_credentials_provider **param_2)

{
  aws_credentials_provider **ppaVar1;
  undefined4 *puVar2;
  aws_credentials_provider *paVar3;

  ppaVar1 = std::forward<aws_credentials_provider*>((type *)param_2);
  paVar3 = *ppaVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = paVar3;
  return;
}
