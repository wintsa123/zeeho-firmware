// 功能：CreateAES_CBCImplementation(key,iv)：调用 AES-CBC 工厂 FUN_003541e4 的虚表偏移 0x10 重载，传入 key 与 iv 两个 CryptoBuffer 参数创建 CBC 实现。
// 名称：CreateAES_CBCImplementation
// 地址：0x35501e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_CBCImplementation(Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_CBCImplementation
          (Crypto *this,CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;
  code *pcVar2;
  CryptoBuffer aCStack_28 [12];
  CryptoBuffer aCStack_1c [12];

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_003541e4();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  pcVar2 = *(code **)(*piVar1 + 0x10);
  CryptoBuffer::CryptoBuffer(aCStack_28,0);
  CryptoBuffer::CryptoBuffer(aCStack_1c,0);
  (*pcVar2)(this,piVar1,param_1,param_2,aCStack_28,aCStack_1c);
  CryptoBuffer::~CryptoBuffer(aCStack_1c);
  CryptoBuffer::~CryptoBuffer(aCStack_28);
  return this;
}
