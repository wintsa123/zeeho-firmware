// 功能：构造 ECContext 对象。
// 名称：ECContext
// 地址：0x11d5b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::ECContext() */

ECContext * __thiscall CarbitECSDK::ECContext::ECContext(ECContext *this)

{
  *(ECContext **)(this + 0x1c) = this + 0x24;
  *(ECContext **)(this + 0x34) = this + 0x3c;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (ECContext)0x0;
  FUN_0011a0e8(this + 0x34,&DAT_002a2388,&DAT_002a2391);
  *(ECContext **)(this + 0x4c) = this + 0x54;
  FUN_0011a0e8(this + 0x4c,&DAT_002a2388,&DAT_002a2391);
  *(ECContext **)(this + 100) = this + 0x6c;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x6c] = (ECContext)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x84] = (ECContext)0x0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (ECContext)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (ECContext)0x0;
  *(undefined4 *)(this + 200) = 0;
  this[0xcc] = (ECContext)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (ECContext)0x0;
  *(undefined4 *)(this + 0xf8) = 0;
  this[0xfc] = (ECContext)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x114] = (ECContext)0x0;
  *(undefined4 *)(this + 0x128) = 0;
  this[300] = (ECContext)0x0;
  *(undefined4 *)(this + 0x140) = 0;
  this[0x144] = (ECContext)0x0;
  *(ECContext **)(this + 0x7c) = this + 0x84;
  *(undefined4 *)(this + 0x15c) = 0;
  *(ECContext **)(this + 0x94) = this + 0x9c;
  *(ECContext **)(this + 0xc4) = this + 0xcc;
  *(ECContext **)(this + 0xac) = this + 0xb4;
  this[0x160] = (ECContext)0x0;
  *(ECContext **)(this + 0xdc) = this + 0xe4;
  *(undefined4 *)(this + 0x174) = 0;
  this[0x178] = (ECContext)0x0;
  *(ECContext **)(this + 0xf4) = this + 0xfc;
  this[0x188] = (ECContext)0x0;
  this[0x189] = (ECContext)0x0;
  *(ECContext **)(this + 0x10c) = this + 0x114;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(ECContext **)(this + 0x124) = this + 300;
  this[0x1a8] = (ECContext)0x0;
  this[0x1a9] = (ECContext)0x0;
  *(ECContext **)(this + 0x13c) = this + 0x144;
  this[0x1aa] = (ECContext)0x0;
  this[0x1ac] = (ECContext)0x0;
  *(ECContext **)(this + 0x158) = this + 0x160;
  this[0x1ad] = (ECContext)0x0;
  *(undefined4 *)(this + 0x19c) = 0x3f800000;
  *(ECContext **)(this + 0x170) = this + 0x178;
  *(ECContext **)(this + 0x18c) = this + 0x1a4;
  *(undefined4 *)(this + 400) = 1;
  ECConfig::ECConfig((ECConfig *)(this + 0x27ec));
  ECPhoneInfo::ECPhoneInfo((ECPhoneInfo *)(this + 0x2944));
  *(ECContext **)(this + 0x29fc) = this + 0x2a14;
  *(ECContext **)(this + 0x2994) = this + 0x299c;
  *(ECContext **)(this + 0x29ac) = this + 0x29b4;
  *(ECContext **)(this + 0x29c4) = this + 0x29cc;
  *(ECContext **)(this + 0x29e0) = this + 0x29e8;
  this[0x298c] = (ECContext)0x1;
  this[0x2992] = (ECContext)0x1;
  this[0x2993] = (ECContext)0x1;
  this[0x298e] = (ECContext)0x0;
  this[0x298f] = (ECContext)0x0;
  this[0x2991] = (ECContext)0x0;
  *(undefined4 *)(this + 0x2998) = 0;
  this[0x299c] = (ECContext)0x0;
  *(undefined4 *)(this + 0x29b0) = 0;
  this[0x29b4] = (ECContext)0x0;
  *(undefined4 *)(this + 0x29c8) = 0;
  this[0x29cc] = (ECContext)0x0;
  this[0x29dc] = (ECContext)0x0;
  *(undefined4 *)(this + 0x29e4) = 0;
  this[0x29e8] = (ECContext)0x0;
  *(undefined4 *)(this + 0x29f8) = 0xffffffff;
  *(undefined4 *)(this + 0x2a00) = 1;
  *(undefined4 *)(this + 0x2a04) = 0;
  *(undefined4 *)(this + 0x2a08) = 0;
  *(undefined4 *)(this + 0x2a0c) = 0x3f800000;
  *(undefined4 *)(this + 0x2a10) = 0;
  *(undefined4 *)(this + 0x2a14) = 0;
  *(undefined4 *)(this + 0x2a1c) = 0;
  *(undefined4 *)(this + 0x2a24) = 0;
  this[0x2a28] = (ECContext)0x0;
  *(ECContext **)(this + 0x2a20) = this + 0x2a28;
  *(undefined4 *)(this + 0x2a18) = 0xe;
  *(ECContext **)(this + 0x2a38) = this + 0x2a40;
  *(undefined4 *)(this + 0x2a3c) = 0;
  this[0x2a40] = (ECContext)0x0;
  *(ECContext **)(this + 0x2a50) = this + 0x2a58;
  FUN_0011a0e8(this + 0x2a50,"easy_conn","");
  *(undefined4 *)(this + 0x2a68) = 0;
  *(undefined4 *)(this + 0x2a6c) = 0;
  *(undefined4 *)(this + 0x2a70) = 0;
  *(undefined4 *)(this + 0x2a74) = 0;
  this[0x2a78] = (ECContext)0x0;
  *(undefined4 *)(this + 0x2a7c) = 0;
  memset(this + 0x12c0,0,0x40c);
  memset(this + 0x16cc,0,0x1120);
  memset((ECPhoneInfo *)(this + 0x2944),0,0x48);
  return this;
}
