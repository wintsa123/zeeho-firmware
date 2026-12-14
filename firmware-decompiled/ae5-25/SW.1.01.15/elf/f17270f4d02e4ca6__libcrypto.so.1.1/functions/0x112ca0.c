// 功能：实现 IDEA_ecb_encrypt：转换、编码或序列化数据；调用 vrev、IDEA_encrypt，读写参数对象字段。
// 名称：IDEA_ecb_encrypt
// 地址：0x112ca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IDEA_ecb_encrypt(undefined8 *param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined8 local_10;

  local_10 = vrev(*param_1,1);
  IDEA_encrypt(&local_10,param_3);
  param_2[3] = (char)local_10;
  param_2[1] = (char)((ulonglong)local_10 >> 0x10);
  param_2[7] = (char)((ulonglong)local_10 >> 0x20);
  param_2[2] = (char)((ulonglong)local_10 >> 8);
  *param_2 = (char)((ulonglong)local_10 >> 0x18);
  param_2[4] = (char)((ulonglong)local_10 >> 0x38);
  param_2[5] = (char)((ulonglong)local_10 >> 0x30);
  param_2[6] = (char)((ulonglong)local_10 >> 0x28);
  return;
}
