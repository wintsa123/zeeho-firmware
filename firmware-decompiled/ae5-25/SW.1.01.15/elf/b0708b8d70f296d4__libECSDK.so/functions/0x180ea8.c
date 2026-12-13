// 功能：构造 Base64 对象。
// 名称：Base64
// 地址：0x180ea8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Base64::Base64() */

Base64 * __thiscall CarbitECSDK::Base64::Base64(Base64 *this)

{
  void *pvVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;

  *(undefined4 *)(this + 8) = 2;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 4) = 0;
  pvVar1 = malloc(0x100);
  iVar4 = 0;
  uVar3 = 0x41;
  *(void **)this = pvVar1;
  pcVar2 =
  "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
  ;
  while( true ) {
    *(char *)((int)pvVar1 + uVar3) = (char)iVar4;
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x40) break;
    pvVar1 = *(void **)this;
    pcVar2 = pcVar2 + 1;
    uVar3 = (uint)(byte)*pcVar2;
  }
  return this;
}
