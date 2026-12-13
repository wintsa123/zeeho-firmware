// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl,void>
// 地址：0x1a2dac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::AsymmetricCipher>::shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl,
   void>(std::shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl>&&) */

shared_ptr<AlibabaCloud::OSS::AsymmetricCipher> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::AsymmetricCipher>::
shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl,void>
          (shared_ptr<AlibabaCloud::OSS::AsymmetricCipher> *this,shared_ptr *param_1)

{
  __shared_ptr *p_Var1;

  p_Var1 = (__shared_ptr *)FUN_001a312e(param_1);
  __shared_ptr<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<AlibabaCloud::OSS::AsymmetricCipherOpenssl,void>
            ((__shared_ptr<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2> *)this,
             p_Var1);
  return this;
}
