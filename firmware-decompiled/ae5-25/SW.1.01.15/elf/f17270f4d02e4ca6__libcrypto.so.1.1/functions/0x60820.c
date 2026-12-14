// 功能：实现 AES_encrypt：转换、编码或序列化数据；调用 FUN_0006086c，读写参数对象字段。
// 名称：AES_encrypt
// 地址：0x60820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AES_encrypt(uchar *in,uchar *out,AES_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r3;
  undefined8 uVar5;

  uVar1 = *(uint *)in;
  uVar2 = *(uint *)(in + 4);
  uVar3 = *(uint *)(in + 8);
  uVar4 = *(uint *)(in + 0xc);
  uVar5 = FUN_0006086c(uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18,
                       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18,
                       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                       uVar3 >> 0x18,
                       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  *(uint *)out = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
  *(uint *)(out + 4) =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  *(uint *)(out + 8) =
       extraout_r2 << 0x18 | (extraout_r2 >> 8 & 0xff) << 0x10 | (extraout_r2 >> 0x10 & 0xff) << 8 |
       extraout_r2 >> 0x18;
  *(uint *)(out + 0xc) =
       extraout_r3 << 0x18 | (extraout_r3 >> 8 & 0xff) << 0x10 | (extraout_r3 >> 0x10 & 0xff) << 8 |
       extraout_r3 >> 0x18;
  return;
}
