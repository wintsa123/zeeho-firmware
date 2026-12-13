// 功能：构造 SymmetricCryptoStream 对象。
// 名称：SymmetricCryptoStream
// 地址：0x352284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream(std::ostream&,
   Aws::Utils::Crypto::CipherMode, Aws::Utils::Crypto::SymmetricCipher&, unsigned int, short) */

iostream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream
          (SymmetricCryptoStream *this,ostream *param_1,undefined4 param_3,SymmetricCipher *param_4,
          uint param_5,short param_6)

{
  iostream *this_00;
  SymmetricCryptoBufSink *pSVar1;
  undefined1 uStack00000000;
  undefined4 local_24;
  ostream *local_20;
  iostream *local_1c;

  local_24 = param_3;
  local_20 = param_1;
  local_1c = (iostream *)this;
  std::ios::ios((ios *)(this + 0x14));
  this_00 = local_1c;
  pSVar1 = New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
                     (PTR_s_Aws_Utils_Crypto_SymmetricCry_006715e8,local_20,param_4,
                      (CipherMode *)&local_24,(uint *)&uStack00000000,&param_6);
  *(SymmetricCryptoBufSink **)(local_1c + 0xc) = pSVar1;
  std::iostream::iostream(this_00,(streambuf *)&PTR_DAT_0065da0c);
  *(undefined4 *)local_1c = 0x65d9d8;
  *(undefined4 *)(local_1c + 0x14) = 0x65da00;
  *(undefined4 *)(local_1c + 8) = 0x65d9ec;
  local_1c[0x10] = (iostream)0x1;
  return local_1c;
}
