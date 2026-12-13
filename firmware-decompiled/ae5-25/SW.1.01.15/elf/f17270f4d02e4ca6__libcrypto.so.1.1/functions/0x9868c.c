// 功能：功能未能确认；可见对 vrev、CAST_decrypt 的调用。
// 名称：CAST_ecb_encrypt
// 地址：0x9868c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CAST_ecb_encrypt(uchar *in,uchar *out,CAST_KEY *key,int enc)

{
  undefined8 local_10;

  local_10 = vrev(*(undefined8 *)in,1);
  if (enc == 0) {
    CAST_decrypt((uint *)&local_10,key);
  }
  else {
    CAST_encrypt((uint *)&local_10,key);
  }
  out[3] = (uchar)local_10;
  out[1] = (uchar)((ulonglong)local_10 >> 0x10);
  out[7] = (uchar)((ulonglong)local_10 >> 0x20);
  out[2] = (uchar)((ulonglong)local_10 >> 8);
  *out = (uchar)((ulonglong)local_10 >> 0x18);
  out[4] = (uchar)((ulonglong)local_10 >> 0x38);
  out[5] = (uchar)((ulonglong)local_10 >> 0x30);
  out[6] = (uchar)((ulonglong)local_10 >> 0x28);
  return;
}
